package kotlin;

import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [com.bumptech.glide.request.transition.Transition$ViewAdapter] */
/* renamed from: X.04H, reason: invalid class name */
/* loaded from: classes.dex */
public interface C04H<Z> extends C08C<ImageView, Z> {

    @Nullable
    public Animatable A00;

    void A00(@Nullable Z z);

    @Override // kotlin.C0LD, kotlin.C0rZ
    final default void onLoadFailed(@Nullable Drawable drawable) {
        A00(null);
        this.A00 = null;
        ((ImageView) super.A00).setImageDrawable(drawable);
    }

    @Override // kotlin.C08C, kotlin.C0LD, kotlin.C0rZ
    final default void onLoadStarted(@Nullable Drawable drawable) {
        A00(null);
        this.A00 = null;
        ((ImageView) super.A00).setImageDrawable(drawable);
    }

    @Override // kotlin.C0LD, kotlin.InterfaceC02180Kb
    final default void onStart() {
        Animatable animatable = this.A00;
        if (animatable != null) {
            animatable.start();
        }
    }

    @Override // kotlin.C0LD, kotlin.InterfaceC02180Kb
    final default void onStop() {
        Animatable animatable = this.A00;
        if (animatable != null) {
            animatable.stop();
        }
    }

    @Override // kotlin.C08C, kotlin.C0LD, kotlin.C0rZ
    final default void onLoadCleared(@Nullable Drawable drawable) {
        super.onLoadCleared(drawable);
        Animatable animatable = this.A00;
        if (animatable != null) {
            animatable.stop();
        }
        A00(null);
        this.A00 = null;
        ((ImageView) super.A00).setImageDrawable(drawable);
    }

    @Override // kotlin.C0rZ
    final default void onResourceReady(@NonNull Z z, @Nullable C0LB<? super Z> c0lb) {
        A00(z);
        if (!(z instanceof Animatable)) {
            this.A00 = null;
            return;
        }
        Animatable animatable = (Animatable) z;
        this.A00 = animatable;
        animatable.start();
    }

    default C04H(ImageView imageView) {
        super(imageView);
    }
}
