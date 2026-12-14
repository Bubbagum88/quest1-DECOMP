package kotlin;

import java.util.concurrent.ConcurrentSkipListMap;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.eU, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0216eU<T> implements eZ<T> {
    public final /* synthetic */ C0208eM A00;

    public C0216eU(C0208eM c0208eM) {
        this.A00 = c0208eM;
    }

    @Override // kotlin.eZ
    public final T A0n() {
        return (T) new ConcurrentSkipListMap();
    }
}
