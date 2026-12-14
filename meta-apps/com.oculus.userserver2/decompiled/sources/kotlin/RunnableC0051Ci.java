package kotlin;

import android.view.ViewGroup;
import android.view.animation.Animation;
import android.view.animation.AnimationSet;
import android.view.animation.Transformation;
import androidx.annotation.NonNull;

/* renamed from: X.Ci, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class RunnableC0051Ci extends AnimationSet implements Runnable {
    public static final String __redex_internal_original_name = "FragmentAnim$EndViewTransitionAnimation";
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public final ViewGroup A03;

    public RunnableC0051Ci(@NonNull ViewGroup viewGroup, @NonNull Animation animation) {
        super(false);
        this.A00 = true;
        this.A03 = viewGroup;
        addAnimation(animation);
        this.A03.post(this);
    }

    @Override // android.view.animation.AnimationSet, android.view.animation.Animation
    public final boolean getTransformation(long j, @NonNull Transformation transformation) {
        this.A00 = true;
        if (this.A01) {
            return !this.A02;
        }
        if (!super.getTransformation(j, transformation)) {
            this.A01 = true;
            C9n.A00(this.A03, this);
        }
        return true;
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (this.A01 || !this.A00) {
            this.A03.endViewTransition(null);
            this.A02 = true;
        } else {
            this.A00 = false;
            this.A03.post(this);
        }
    }

    @Override // android.view.animation.Animation
    public final boolean getTransformation(long j, @NonNull Transformation transformation, float f) {
        this.A00 = true;
        if (this.A01) {
            return !this.A02;
        }
        if (!super.getTransformation(j, transformation, f)) {
            this.A01 = true;
            C9n.A00(this.A03, this);
        }
        return true;
    }
}
