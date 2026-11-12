package X;

import java.lang.reflect.Method;

/* renamed from: X.0nZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15860nZ extends AbstractC15850nY {
    public final Method A00;
    public final Method A02;
    public final Method A03 = Class.class.getMethod("isRecord", new Class[0]);
    public final Method A01 = Class.class.getMethod("getRecordComponents", new Class[0]);

    public C15860nZ() throws ClassNotFoundException {
        Class<?> cls = Class.forName("java.lang.reflect.RecordComponent");
        this.A00 = cls.getMethod("getName", new Class[0]);
        this.A02 = cls.getMethod("getType", new Class[0]);
    }
}
