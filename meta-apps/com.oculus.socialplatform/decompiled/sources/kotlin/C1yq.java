package kotlin;

import com.facebook.inject.annotations.SkipStaticInjectorParsing;

@SkipStaticInjectorParsing
/* renamed from: X.1yq, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1yq<T> implements InterfaceC08341q0<T> {
    public final int A00;
    public volatile T A01;

    public static C1yq A00(int i) {
        return new C1yq(i);
    }

    @Override // kotlin.C1q1, javax.inject.Provider
    public final T get() {
        if (this.A01 == null) {
            synchronized (this) {
                if (this.A01 == null) {
                    this.A01 = (T) C24v.A00(this.A00);
                }
            }
        }
        return this.A01;
    }

    public C1yq(int i) {
        this.A00 = i;
    }
}
