package com.oculus.panelapp.assistant.animation;

import android.graphics.drawable.Animatable;
import android.graphics.drawable.Animatable2;
import android.graphics.drawable.AnimatedVectorDrawable;
import android.graphics.drawable.Drawable;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.assistant.animation.AnimationDrawableWithCallback;
import java.util.ArrayDeque;
import java.util.Queue;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DrawableAnimationQueue {

    @Nullable
    private Animation mActiveDrawable;
    private final ImageView mImageView;
    private final Queue<Animation> mQueue = new ArrayDeque();

    public DrawableAnimationQueue(ImageView imageView) {
        this.mImageView = imageView;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean startNext() {
        if (this.mQueue.size() <= 0) {
            return false;
        }
        clearActive(this.mActiveDrawable);
        Animation animationPoll = this.mQueue.poll();
        if (animationPoll == null) {
            return false;
        }
        this.mImageView.setImageDrawable((Drawable) animationPoll.mAnimation);
        animationPoll.setCallback();
        animationPoll.start();
        if (animationPoll.isStill()) {
            return true;
        }
        this.mActiveDrawable = animationPoll;
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearActive(@Nullable Animation animation) {
        if (animation != null) {
            animation.clearCallback();
        }
        if (this.mActiveDrawable == animation) {
            this.mActiveDrawable = null;
        }
    }

    public void start() {
        Animation animation = this.mActiveDrawable;
        if (animation != null) {
            animation.start();
        } else {
            startNext();
        }
    }

    public void stop() {
        Animation animation = this.mActiveDrawable;
        if (animation != null) {
            animation.stop();
        }
    }

    public void clear() {
        this.mQueue.clear();
    }

    public void cleanup() {
        if (this.mActiveDrawable != null) {
            this.mActiveDrawable = null;
        }
        this.mQueue.clear();
    }

    public DrawableAnimationQueue addDrawable(Drawable drawable) {
        return addDrawable(drawable, true);
    }

    public DrawableAnimationQueue addDrawable(Drawable drawable, boolean z) {
        if (drawable instanceof AnimatedVectorDrawable) {
            this.mQueue.add(new Animation((AnimatedVectorDrawable) drawable, z));
        } else {
            this.mQueue.add(new Animation(new AnimationDrawableWithCallback(drawable), z));
        }
        return this;
    }

    @Nullsafe(Nullsafe.Mode.LOCAL)
    private class Animation extends Animatable2.AnimationCallback implements AnimationDrawableWithCallback.OnLastFrameListener {
        public final Animatable mAnimation;
        public final boolean mLoop;

        public Animation(Animatable animatable, boolean z) {
            this.mAnimation = animatable;
            this.mLoop = z;
        }

        public void start() {
            this.mAnimation.start();
        }

        public void stop() {
            this.mAnimation.stop();
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.graphics.drawable.Animatable2.AnimationCallback
        public void onAnimationEnd(Drawable drawable) {
            super.onAnimationEnd(drawable);
            if (DrawableAnimationQueue.this.startNext()) {
                return;
            }
            Animatable animatable = (Animatable) drawable;
            Animatable animatable2 = this.mAnimation;
            if (animatable2 instanceof AnimatedVectorDrawable) {
                if (this.mLoop) {
                    animatable.start();
                    return;
                } else {
                    onNonLoopingAnimationFinished();
                    return;
                }
            }
            if (this.mLoop || !(animatable2 instanceof AnimationDrawableWithCallback)) {
                return;
            }
            animatable.stop();
            onNonLoopingAnimationFinished();
        }

        private void onNonLoopingAnimationFinished() {
            DrawableAnimationQueue.this.clearActive(this);
        }

        @Override // com.oculus.panelapp.assistant.animation.AnimationDrawableWithCallback.OnLastFrameListener
        public boolean onLastFrame() {
            onAnimationEnd((Drawable) this.mAnimation);
            return true;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void clearCallback() {
            Animatable animatable = this.mAnimation;
            if (animatable instanceof AnimatedVectorDrawable) {
                ((AnimatedVectorDrawable) animatable).unregisterAnimationCallback(this);
            } else if (animatable instanceof AnimationDrawableWithCallback) {
                ((AnimationDrawableWithCallback) animatable).setAnimationFinishListener(null);
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void setCallback() {
            Animatable animatable = this.mAnimation;
            if (animatable instanceof AnimatedVectorDrawable) {
                ((AnimatedVectorDrawable) animatable).registerAnimationCallback(this);
            } else if (animatable instanceof AnimationDrawableWithCallback) {
                ((AnimationDrawableWithCallback) animatable).setAnimationFinishListener(this);
            }
        }

        public boolean isStill() {
            Animatable animatable = this.mAnimation;
            return (animatable instanceof AnimationDrawableWithCallback) && ((AnimationDrawableWithCallback) animatable).getNumberOfFrames() == 1;
        }
    }
}
