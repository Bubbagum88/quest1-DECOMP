package X;

import java.io.Serializable;

/* renamed from: X.2CI, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2CI implements Serializable, C2T7 {
    public static final Object A01 = C2DI.A00;
    public transient C2T7 A00;
    public final boolean isTopLevel;
    public final String name;
    public final Class owner;
    public final Object receiver;
    public final String signature;

    public C2CI(Class cls, Object obj, String str, String str2, boolean z) {
        this.receiver = obj;
        this.owner = cls;
        this.name = str;
        this.signature = str2;
        this.isTopLevel = z;
    }

    public final C2T7 A00() {
        C2T7 c2t7;
        if (this instanceof C2CH) {
            C2CH c2ch = (C2CH) this;
            boolean z = c2ch.syntheticJavaProperty;
            c2t7 = c2ch;
            if (!z) {
                C2T7 c2t72 = c2ch.A00;
                if (c2t72 != null) {
                    return c2t72;
                }
                c2ch.A00 = c2ch;
                return c2ch;
            }
        } else {
            C2T7 c2t73 = this.A00;
            c2t7 = c2t73;
            if (c2t73 == null) {
                this.A00 = this;
                return this;
            }
        }
        return c2t7;
    }

    public final InterfaceC35491mM A01() {
        final Class cls = this.owner;
        if (cls == null) {
            return null;
        }
        return this.isTopLevel ? new InterfaceC34681l3(cls) { // from class: X.1nr
            public final Class<?> A00;

            {
                this.A00 = cls;
            }

            @Override // X.InterfaceC34681l3
            public final Class<?> A7q() {
                return this.A00;
            }

            public final boolean equals(Object obj) {
                return (obj instanceof C36421nr) && this.A00.equals(((C36421nr) obj).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            public final String toString() {
                return AbstractC10410d4.A0G(this.A00.toString(), " (Kotlin reflection is not available)");
            }
        } : AnonymousClass000.A12(cls);
    }
}
