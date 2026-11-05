package com.oculus.panelapp.assistant.animation;

import android.content.Context;
import android.graphics.drawable.AnimationDrawable;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AnimationDrawableWithCallback extends AnimationDrawable {
    private boolean mInitialized;
    private int mLastFrame;

    @Nullable
    private OnLastFrameListener mLastFrameListener;
    private boolean mPlaying;

    public interface OnLastFrameListener {
        boolean onLastFrame();
    }

    @RequiresApi(api = 21)
    public AnimationDrawableWithCallback(Context context, @DrawableRes int i) {
        this(context.getDrawable(i));
    }

    public AnimationDrawableWithCallback(@Nullable Drawable drawable) {
        if (drawable == null) {
            throw new IllegalArgumentException("Provided drawable for AnimationDrawableWithCallback is null.");
        }
        if (drawable instanceof AnimationDrawable) {
            AnimationDrawable animationDrawable = (AnimationDrawable) drawable;
            for (int i = 0; i < animationDrawable.getNumberOfFrames(); i++) {
                Drawable frame = animationDrawable.getFrame(i);
                if (frame == null) {
                    throw new IllegalArgumentException("Provided drawable frame is null.");
                }
                addFrame(frame, animationDrawable.getDuration(i));
            }
        } else {
            addFrame(drawable, 15);
        }
        this.mInitialized = true;
    }

    public void setAnimationFinishListener(@Nullable OnLastFrameListener onLastFrameListener) {
        this.mLastFrameListener = onLastFrameListener;
    }

    @Override // android.graphics.drawable.AnimationDrawable, android.graphics.drawable.Animatable
    public void start() {
        super.start();
        this.mPlaying = true;
    }

    @Override // android.graphics.drawable.AnimationDrawable, android.graphics.drawable.Animatable
    public void stop() {
        super.stop();
        this.mPlaying = false;
    }

    @Override // android.graphics.drawable.DrawableContainer
    public boolean selectDrawable(int i) {
        OnLastFrameListener onLastFrameListener;
        if (this.mPlaying) {
            this.mLastFrame = i;
        } else {
            i = this.mLastFrame;
        }
        if (this.mInitialized && i == getNumberOfFrames() - 1 && (onLastFrameListener = this.mLastFrameListener) != null && onLastFrameListener.onLastFrame()) {
            return true;
        }
        return super.selectDrawable(i);
    }
}
