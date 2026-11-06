package X;

import android.R;
import android.app.Activity;
import android.app.Dialog;
import android.view.View;
import android.view.animation.AccelerateInterpolator;
import android.view.animation.DecelerateInterpolator;
import android.view.animation.Interpolator;
import java.util.ArrayList;

/* renamed from: X.2Iu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45982Iu implements C2SC {
    public static final Interpolator A08 = new AccelerateInterpolator();
    public static final Interpolator A09 = new DecelerateInterpolator();
    public View A00;
    public boolean A01;
    public Activity A02;
    public ArrayList A03;
    public ArrayList A04;
    public final C2Q9 A05;
    public final C2Q9 A06;
    public final C2SB A07;

    public C45982Iu(Activity activity, boolean z) {
        this.A04 = AnonymousClass000.A0t();
        this.A03 = AnonymousClass000.A0t();
        this.A01 = true;
        this.A05 = new C52152fK(this, 3);
        this.A06 = new C52152fK(this, 4);
        this.A07 = new C2SB() { // from class: X.2OY
        };
        this.A02 = activity;
        View decorView = activity.getWindow().getDecorView();
        if (z) {
            return;
        }
        this.A00 = decorView.findViewById(R.id.content);
    }

    public C45982Iu(Dialog dialog) {
        this.A04 = AnonymousClass000.A0t();
        this.A03 = AnonymousClass000.A0t();
        this.A01 = true;
        this.A05 = new C52152fK(this, 3);
        this.A06 = new C52152fK(this, 4);
        this.A07 = new C2SB() { // from class: X.2OY
        };
        dialog.getWindow().getDecorView();
    }

    public C45982Iu() {
    }
}
