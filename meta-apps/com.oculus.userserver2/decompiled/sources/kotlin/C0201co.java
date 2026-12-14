package kotlin;

import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.co, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0201co<T> implements eZ<T> {
    public final /* synthetic */ C0208eM A00;
    public final /* synthetic */ Constructor A01;

    public C0201co(C0208eM c0208eM, Constructor constructor) {
        this.A00 = c0208eM;
        this.A01 = constructor;
    }

    @Override // kotlin.eZ
    public final T A0n() {
        try {
            return (T) this.A01.newInstance(null);
        } catch (IllegalAccessException e) {
            throw C0122Wf.A07(e);
        } catch (InstantiationException e2) {
            StringBuilder A0M = AnonymousClass00.A0M("Failed to invoke ");
            A0M.append(this.A01);
            throw new RuntimeException(AnonymousClass00.A0G(" with no args", A0M), e2);
        } catch (InvocationTargetException e3) {
            StringBuilder A0M2 = AnonymousClass00.A0M("Failed to invoke ");
            A0M2.append(this.A01);
            throw new RuntimeException(AnonymousClass00.A0G(" with no args", A0M2), e3.getTargetException());
        }
    }
}
