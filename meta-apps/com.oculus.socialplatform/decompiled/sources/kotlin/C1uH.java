package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.util.HashMap;

/* renamed from: X.1uH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uH {
    public HashMap<C08521uy, JsonSerializer<Object>> A00 = C1Ge.A0p(64);
    public C1v0 A01 = null;

    public final JsonSerializer<Object> A00(C0qE c0qE) {
        JsonSerializer<Object> jsonSerializer;
        synchronized (this) {
            jsonSerializer = this.A00.get(new C08521uy(c0qE, false));
        }
        return jsonSerializer;
    }

    public final JsonSerializer<Object> A01(Class<?> cls) {
        JsonSerializer<Object> jsonSerializer;
        synchronized (this) {
            jsonSerializer = this.A00.get(new C08521uy(cls, true));
        }
        return jsonSerializer;
    }

    public final JsonSerializer<Object> A02(Class<?> cls) {
        JsonSerializer<Object> jsonSerializer;
        synchronized (this) {
            jsonSerializer = this.A00.get(new C08521uy(cls, false));
        }
        return jsonSerializer;
    }

    public final C1v0 A03() {
        C1v0 c1v0;
        synchronized (this) {
            c1v0 = this.A01;
            if (c1v0 == null) {
                c1v0 = new C1v0(new C08531uz(this.A00));
                this.A01 = c1v0;
            }
        }
        return new C1v0(c1v0.A01);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A04(C0qE c0qE, JsonSerializer<Object> jsonSerializer, C0q2 c0q2) throws C0qC {
        synchronized (this) {
            if (this.A00.put(new C08521uy(c0qE, false), jsonSerializer) == null) {
                this.A01 = null;
            }
            if (jsonSerializer instanceof C1CI) {
                ((C1CI) jsonSerializer).A8A(c0q2);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;LX/0q2;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public final void A05(JsonSerializer jsonSerializer, C0q2 c0q2, Class cls) throws C0qC {
        synchronized (this) {
            if (this.A00.put(new C08521uy((Class<?>) cls, false), jsonSerializer) == null) {
                this.A01 = null;
            }
            if (jsonSerializer instanceof C1CI) {
                ((C1CI) jsonSerializer).A8A(c0q2);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)V */
    public final void A06(JsonSerializer jsonSerializer, Class cls) {
        synchronized (this) {
            if (this.A00.put(new C08521uy((Class<?>) cls, true), jsonSerializer) == null) {
                this.A01 = null;
            }
        }
    }
}
