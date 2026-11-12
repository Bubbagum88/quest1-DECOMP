package kotlin;

import com.facebook.inject.annotations.SkipStaticInjectorParsing;

@SkipStaticInjectorParsing
/* renamed from: X.09V, reason: invalid class name */
/* loaded from: classes.dex */
public class C09V<T> implements C0F7<T> {
    public final int A00;
    public volatile T A01;

    @Override // kotlin.InterfaceC02590Uh, kotlin.InterfaceC03370bJ
    public final T get() {
        if (this.A01 == null) {
            synchronized (this) {
                if (this.A01 == null) {
                    this.A01 = (T) C02660Uo.A00(this.A00);
                }
            }
        }
        return this.A01;
    }

    public C09V(int i) {
        this.A00 = i;
    }
}
