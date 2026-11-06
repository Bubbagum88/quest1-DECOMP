package X;

import java.io.IOException;

/* renamed from: X.0O0, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0O0 {
    void onDownstreamFormatChanged(int i, C0PM c0pm, C05740Ny c05740Ny);

    void onLoadCanceled(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny);

    void onLoadCompleted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny);

    void onLoadError(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, IOException iOException, boolean z);

    void onLoadStarted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, int i2);

    void onUpstreamDiscarded(int i, C0PM c0pm, C05740Ny c05740Ny);
}
