package X;

import java.io.Serializable;

/* renamed from: X.0U8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0U8 implements Serializable, C1AO {
    public static final Object A01 = C0U9.A00;
    public transient C1AO A00;
    public final boolean isTopLevel;
    public final String name;
    public final Class owner;
    public final Object receiver;
    public final String signature;

    public final Object A00() {
        return this.receiver;
    }

    public final String A01() {
        return this.name;
    }

    public final String A02() {
        return this.signature;
    }

    public final C1AO A03() {
        C1AO c1ao = this.A00;
        if (c1ao != null) {
            return c1ao;
        }
        this.A00 = this;
        return this;
    }

    public final C1AR A04() {
        Class cls = this.owner;
        if (cls == null) {
            return null;
        }
        return this.isTopLevel ? C0U2.A01(cls) : C0U2.A00(cls);
    }

    public C0U8(Class cls, Object obj, String str, String str2, boolean z) {
        this.receiver = obj;
        this.owner = cls;
        this.name = str;
        this.signature = str2;
        this.isTopLevel = z;
    }

    public C0U8() {
        this(null, A01, null, null, false);
    }
}
