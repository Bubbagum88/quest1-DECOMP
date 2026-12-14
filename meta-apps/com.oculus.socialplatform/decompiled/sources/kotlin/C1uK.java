package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase;

/* renamed from: X.1uK, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1uK {
    public final JsonSerializer<Object> A01(Class<?> cls) {
        if (this instanceof C1vE) {
            C1vE c1vE = (C1vE) this;
            if (cls == c1vE.A01) {
                return c1vE.A00;
            }
            return null;
        }
        if (!(this instanceof C1vD)) {
            if (this instanceof C1vB) {
                return null;
            }
            C1vC c1vC = (C1vC) this;
            if (cls == c1vC.A02) {
                return c1vC.A00;
            }
            if (cls == c1vC.A03) {
                return c1vC.A01;
            }
            return null;
        }
        for (C1vG c1vG : ((C1vD) this).A00) {
            if (c1vG.A01 == cls) {
                return c1vG.A00;
            }
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)LX/1uK; */
    public final C1uK A02(JsonSerializer jsonSerializer, Class cls) {
        if (this instanceof C1vE) {
            C1vE c1vE = (C1vE) this;
            return new C1vC(c1vE.A00, jsonSerializer, c1vE.A01, cls);
        }
        if (!(this instanceof C1vD)) {
            if (this instanceof C1vB) {
                return new C1vE(jsonSerializer, cls);
            }
            C1vC c1vC = (C1vC) this;
            return new C1vD(new C1vG[]{new C1vG(c1vC.A00, c1vC.A02), new C1vG(c1vC.A01, c1vC.A03)});
        }
        C1vD c1vD = (C1vD) this;
        C1vG[] c1vGArr = c1vD.A00;
        int length = c1vGArr.length;
        if (length == 8) {
            return c1vD;
        }
        C1vG[] c1vGArr2 = new C1vG[length + 1];
        System.arraycopy(c1vGArr, 0, c1vGArr2, 0, length);
        c1vGArr2[length] = new C1vG(jsonSerializer, cls);
        return new C1vD(c1vGArr2);
    }

    public static C1vJ A00(C0qE c0qE, C0q2 c0q2, C1uK c1uK, AsArraySerializerBase asArraySerializerBase, Class cls) {
        C0qE A03 = c0q2.A06().A03(c0qE, cls);
        JsonSerializer A09 = c0q2.A09(asArraySerializerBase.A01, A03);
        C1vJ c1vJ = new C1vJ(A09, c1uK.A02(A09, A03._class));
        C1uK c1uK2 = c1vJ.A01;
        if (c1uK != c1uK2) {
            asArraySerializerBase.A00 = c1uK2;
        }
        return c1vJ;
    }
}
