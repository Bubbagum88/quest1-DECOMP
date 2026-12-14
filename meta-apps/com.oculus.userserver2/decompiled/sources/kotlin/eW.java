package kotlin;

import java.util.concurrent.ConcurrentHashMap;

/* JADX INFO: Add missing generic type declarations: [T] */
/* loaded from: classes2.dex */
public class eW<T> implements eZ<T> {
    public final /* synthetic */ C0208eM A00;

    public eW(C0208eM c0208eM) {
        this.A00 = c0208eM;
    }

    @Override // kotlin.eZ
    public final T A0n() {
        return (T) new ConcurrentHashMap();
    }
}
