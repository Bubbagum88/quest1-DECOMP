package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.1u9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1u9 extends C08431tl {
    public final C08431tl A00;
    public final Class<?>[] A01;

    public C1u9(C08431tl c08431tl, Class<?>[] clsArr) {
        super(c08431tl.A06, c08431tl);
        this.A00 = c08431tl;
        this.A01 = clsArr;
    }

    @Override // kotlin.C08431tl
    public final void A05(JsonSerializer<Object> jsonSerializer) {
        this.A00.A05(jsonSerializer);
    }

    @Override // kotlin.C08431tl
    public final void A06(Object obj, C0qR c0qR, C0q2 c0q2) throws Exception {
        Class<?> cls = c0q2._serializationView;
        if (cls != null) {
            int i = 0;
            Class<?>[] clsArr = this.A01;
            int length = clsArr.length;
            while (i < length && !clsArr[i].isAssignableFrom(cls)) {
                i++;
            }
            if (i == length) {
                return;
            }
        }
        this.A00.A06(obj, c0qR, c0q2);
    }
}
