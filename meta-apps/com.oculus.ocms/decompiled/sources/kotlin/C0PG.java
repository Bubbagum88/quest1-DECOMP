package kotlin;

import com.google.gson.ExclusionStrategy;
import java.io.IOException;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0PG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PG implements InterfaceC03700hR, Cloneable {
    public static final C0PG A02 = new C0PG();
    public List<ExclusionStrategy> A01 = Collections.emptyList();
    public List<ExclusionStrategy> A00 = Collections.emptyList();

    @Override // kotlin.InterfaceC03700hR
    public final <T> AbstractC03710hS<T> A1p(final C03760hc c03760hc, final C03460gr<T> c03460gr) {
        Class<? super T> cls = c03460gr.rawType;
        if (!Enum.class.isAssignableFrom(cls) && (cls.isAnonymousClass() || cls.isLocalClass())) {
            return new AbstractC03710hS<T>() { // from class: X.0PH
                @Override // kotlin.AbstractC03710hS
                public final T A02(C0gq c0gq) throws IOException {
                    c0gq.A0U();
                    return null;
                }

                @Override // kotlin.AbstractC03710hS
                public final void A03(C03440go c03440go, T t) throws IOException {
                    c03440go.A0B();
                }
            };
        }
        Iterator<ExclusionStrategy> it = this.A01.iterator();
        if (!it.hasNext()) {
            it = this.A00.iterator();
            if (!it.hasNext()) {
                return null;
            }
        }
        it.next();
        throw AnonymousClass000.A0I("shouldSkipClass");
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        try {
            return super.clone();
        } catch (CloneNotSupportedException e) {
            throw AnonymousClass000.A0F(e);
        }
    }
}
