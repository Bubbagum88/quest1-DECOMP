package X;

import android.view.View;
import android.view.animation.Animation;
import android.view.animation.Transformation;

/* renamed from: X.0Nc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02660Nc extends Animation implements C01E {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public final View A08;

    @Override // android.view.animation.Animation
    public final boolean willChangeBounds() {
        return true;
    }

    public static void A00(C02660Nc c02660Nc, int i, int i2, int i3, int i4) {
        View view = c02660Nc.A08;
        c02660Nc.A02 = view.getX() - view.getTranslationX();
        c02660Nc.A03 = view.getY() - view.getTranslationY();
        c02660Nc.A07 = view.getWidth();
        int height = view.getHeight();
        c02660Nc.A06 = height;
        c02660Nc.A00 = i - c02660Nc.A02;
        c02660Nc.A01 = i2 - c02660Nc.A03;
        c02660Nc.A05 = i3 - c02660Nc.A07;
        c02660Nc.A04 = i4 - height;
    }

    @Override // android.view.animation.Animation
    public final void applyTransformation(float f, Transformation transformation) {
        float f2 = this.A02 + (this.A00 * f);
        float f3 = this.A03 + (this.A01 * f);
        this.A08.layout(Math.round(f2), Math.round(f3), Math.round(f2 + this.A07 + (this.A05 * f)), Math.round(f3 + this.A06 + (this.A04 * f)));
    }

    public C02660Nc(View view, int i, int i2, int i3, int i4) {
        this.A08 = view;
        A00(this, i, i2, i3, i4);
    }
}
