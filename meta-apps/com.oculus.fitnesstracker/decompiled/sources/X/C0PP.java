package X;

import android.animation.ArgbEvaluator;
import android.animation.ValueAnimator;
import android.app.Activity;
import android.view.Window;
import com.facebook.react.modules.statusbar.StatusBarModule;

/* renamed from: X.0PP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PP extends C0f8 {
    public static final String __redex_internal_original_name = "StatusBarModule$1";
    public final /* synthetic */ int A00;
    public final /* synthetic */ Activity A01;
    public final /* synthetic */ StatusBarModule A02;
    public final /* synthetic */ boolean A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0PP(Activity activity, C06650ft c06650ft, StatusBarModule statusBarModule, int i, boolean z) {
        super(c06650ft);
        this.A02 = statusBarModule;
        this.A01 = activity;
        this.A03 = z;
        this.A00 = i;
    }

    @Override // X.C0f8
    public final void A00() {
        Activity activity = this.A01;
        activity.getWindow().addFlags(Integer.MIN_VALUE);
        boolean z = this.A03;
        Window window = activity.getWindow();
        if (!z) {
            window.setStatusBarColor(this.A00);
            return;
        }
        ValueAnimator ofObject = ValueAnimator.ofObject(new ArgbEvaluator(), Integer.valueOf(window.getStatusBarColor()), Integer.valueOf(this.A00));
        ofObject.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: X.0aO
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                C0PP.this.A01.getWindow().setStatusBarColor(AnonymousClass000.A06(valueAnimator.getAnimatedValue()));
            }
        });
        ofObject.setDuration(300L).setStartDelay(0L);
        ofObject.start();
    }
}
