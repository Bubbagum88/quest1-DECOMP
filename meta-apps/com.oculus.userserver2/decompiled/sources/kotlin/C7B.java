package kotlin;

import com.facebook.inject.annotations.SkipStaticInjectorParsing;

@SkipStaticInjectorParsing
/* renamed from: X.7B, reason: invalid class name */
/* loaded from: classes.dex */
public class C7B<T> implements AnonymousClass94<T> {
    public final int A00;
    public volatile T A01;

    @Override // kotlin.GK, kotlin.SM
    public final T get() {
        if (this.A01 == null) {
            synchronized (this) {
                if (this.A01 == null) {
                    this.A01 = (T) GS.A00(this.A00);
                }
            }
        }
        return this.A01;
    }

    public C7B(int i) {
        this.A00 = i;
    }
}
