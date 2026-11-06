package X;

import android.os.Build;
import android.view.ScrollFeedbackProvider;
import android.view.View;

/* renamed from: X.2No, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C47012No {
    public final InterfaceC47672Qq A00;

    public C47012No(final View view) {
        this.A00 = Build.VERSION.SDK_INT >= 35 ? new InterfaceC47672Qq(view) { // from class: X.2QH
            public final ScrollFeedbackProvider A00;

            {
                this.A00 = ScrollFeedbackProvider.createProvider(view);
            }

            @Override // X.InterfaceC47672Qq
            public final void AGv(int i, int i2, int i3, boolean z) {
                this.A00.onScrollLimit(i, i2, i3, z);
            }

            @Override // X.InterfaceC47672Qq
            public final void AGw(int i, int i2, int i3, int i4) {
                this.A00.onScrollProgress(i, i2, i3, i4);
            }
        } : new C47782Rb();
    }
}
