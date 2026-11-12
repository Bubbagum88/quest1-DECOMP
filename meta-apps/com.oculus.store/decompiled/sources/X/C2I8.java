package X;

import android.graphics.Typeface;
import android.os.Handler;
import android.os.Looper;
import android.widget.TextView;
import java.lang.ref.WeakReference;

/* renamed from: X.2I8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2I8 {
    public final /* synthetic */ int A00;
    public final /* synthetic */ int A01;
    public final /* synthetic */ C2FU A02;
    public final /* synthetic */ WeakReference A03;

    public C2I8(C2FU c2fu, WeakReference weakReference, int i, int i2) {
        this.A02 = c2fu;
        this.A00 = i;
        this.A01 = i2;
        this.A03 = weakReference;
    }

    public final void A00() {
        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.2QN
            public static final String __redex_internal_original_name = "ResourcesCompat$FontCallback$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
            }
        });
    }

    public final void A01(final Typeface typeface) {
        int i = this.A00;
        if (i != -1) {
            typeface = Typeface.create(typeface, i, AnonymousClass002.A1I(this.A01 & 2));
        }
        final C2FU c2fu = this.A02;
        WeakReference weakReference = this.A03;
        if (c2fu.A0A) {
            c2fu.A02 = typeface;
            final TextView textView = (TextView) weakReference.get();
            if (textView != null) {
                boolean zIsAttachedToWindow = textView.isAttachedToWindow();
                final int i2 = c2fu.A01;
                if (zIsAttachedToWindow) {
                    textView.post(new Runnable() { // from class: X.2Lw
                        public static final String __redex_internal_original_name = "AppCompatTextHelper$2";

                        @Override // java.lang.Runnable
                        public final void run() {
                            textView.setTypeface(typeface, i2);
                        }
                    });
                } else {
                    textView.setTypeface(typeface, i2);
                }
            }
        }
    }

    public C2I8() {
    }
}
