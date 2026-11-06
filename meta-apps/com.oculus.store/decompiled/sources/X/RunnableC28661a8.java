package X;

import android.graphics.Typeface;

/* renamed from: X.1a8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC28661a8 implements Runnable {
    public static final String __redex_internal_original_name = "ResourcesCompat$FontCallback$$ExternalSyntheticLambda0";
    public final /* synthetic */ Typeface A00;
    public final /* synthetic */ C2I8 A01;

    public /* synthetic */ RunnableC28661a8(Typeface typeface, C2I8 c2i8) {
        this.A01 = c2i8;
        this.A00 = typeface;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A01.A01(this.A00);
    }
}
