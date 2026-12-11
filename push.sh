#!/bin/bash
default_msg="Updated learning_cpp_libraries."
read -p "Enter your commit message [$default_msg]: " commit_msg
commit_msg="${commit_msg:-default_msg}"

echo "========================================="
echo "🚀 pushing learning_cpp_libraries..."
echo "========================================="

   
# Stage and commit
echo "📦 Staging changes..."
git add -A

echo "📝 Creating commit..."

if ! git commit -m "$commit_msg"; then
    echo "⚠️ Commit failed or nothing to commit."
    exit 1
fi

# Push to GitHub and GitLab
echo "🌐 Pushing to GitHub and GitLab..."

if git push origin main; then
    echo "🎉 Successfully pushed!"
else
    echo "⚠️ Push failed. Check your remote configuration."
    exit 1
fi
