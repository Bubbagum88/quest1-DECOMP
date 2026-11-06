package kotlin;

import com.oculus.ocms.net_nodi.OculusUserAgent;

/* renamed from: X.0a4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03170a4 {
    public final Class<? extends AbstractC04260j5<?>> A00;
    public final Class<?> A01;
    public final String A02;
    public final boolean A03;

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("ObjectIdInfo: propName=");
        sbA0Y.append(this.A02);
        sbA0Y.append(", scope=");
        Class<?> cls = this.A01;
        String name = OculusUserAgent.nullString;
        sbA0Y.append(cls == null ? OculusUserAgent.nullString : cls.getName());
        sbA0Y.append(", generatorType=");
        Class<? extends AbstractC04260j5<?>> cls2 = this.A00;
        if (cls2 != null) {
            name = cls2.getName();
        }
        sbA0Y.append(name);
        sbA0Y.append(", alwaysAsId=");
        sbA0Y.append(this.A03);
        return sbA0Y.toString();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/Class<*>;Ljava/lang/Class<+LX/0j5<*>;>;Z)V */
    public C03170a4(Class cls, Class cls2, String str, boolean z) {
        this.A02 = str;
        this.A01 = cls;
        this.A00 = cls2;
        this.A03 = z;
    }
}
