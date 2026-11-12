package X;

import android.util.SparseArray;

/* renamed from: X.28x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C440228x<T> {
    public AnonymousClass295<T> A00;
    public AnonymousClass295<T> A01;
    public final SparseArray<AnonymousClass295<T>> A02 = AnonymousClass000.A0K();

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 X.28x) */
    public static synchronized void A00(AnonymousClass295 anonymousClass295, C440228x c440228x) {
        synchronized (c440228x) {
            AnonymousClass295 anonymousClass2952 = (AnonymousClass295<T>) anonymousClass295.A02;
            AnonymousClass295 anonymousClass2953 = (AnonymousClass295<T>) anonymousClass295.A01;
            if (anonymousClass2952 != null) {
                anonymousClass2952.A01 = anonymousClass2953;
            }
            if (anonymousClass2953 != null) {
                anonymousClass2953.A02 = anonymousClass2952;
            }
            anonymousClass295.A02 = null;
            anonymousClass295.A01 = null;
            if (anonymousClass295 == c440228x.A00) {
                c440228x.A00 = anonymousClass2953;
            }
            if (anonymousClass295 == c440228x.A01) {
                c440228x.A01 = anonymousClass2952;
            }
        }
    }
}
