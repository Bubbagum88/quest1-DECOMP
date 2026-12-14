package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.StdKeySerializers$CalendarKeySerializer;
import com.fasterxml.jackson.databind.ser.std.StdKeySerializers$DateKeySerializer;
import java.util.Calendar;
import java.util.Collection;
import java.util.Date;
import java.util.Iterator;

/* renamed from: X.1sc, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1sc {
    /* JADX WARN: Incorrect types in method signature: (LX/07o;LX/0qE;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>; */
    public final JsonSerializer A03(C0qE c0qE, JsonSerializer jsonSerializer, C07o c07o) throws C0qC {
        JsonSerializer jsonSerializer2;
        C1tJ c1tJ = (C1tJ) this;
        C05210pj A05 = c07o.A05(c0qE._class);
        C1ta[] c1taArr = c1tJ._factoryConfig._additionalKeySerializers;
        if (c1taArr.length > 0) {
            Iterator A02 = C1ti.A02(c1taArr);
            while (A02.hasNext()) {
                jsonSerializer2 = ((C1ta) A02.next()).A2e(c0qE, c07o, A05);
                if (jsonSerializer2 != null) {
                    break;
                }
            }
        }
        if (jsonSerializer == null) {
            Class<?> cls = c0qE._class;
            if (cls == String.class) {
                jsonSerializer2 = C1tH.A01;
            } else {
                if (cls != Object.class) {
                    if (Date.class.isAssignableFrom(cls)) {
                        jsonSerializer2 = StdKeySerializers$DateKeySerializer.A00;
                    } else if (Calendar.class.isAssignableFrom(cls)) {
                        jsonSerializer2 = StdKeySerializers$CalendarKeySerializer.A00;
                    }
                }
                jsonSerializer2 = C1tH.A00;
            }
            jsonSerializer = jsonSerializer2;
        }
        C1sf[] c1sfArr = c1tJ._factoryConfig._modifiers;
        if (c1sfArr.length > 0) {
            Iterator A022 = C1ti.A02(c1sfArr);
            while (A022.hasNext()) {
                A022.next();
            }
        }
        return jsonSerializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/0qE;)Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>; */
    public abstract JsonSerializer A05(C0qE c0qE, C0q2 c0q2) throws C0qC;

    public final C1sJ A04(C0qE c0qE, C07o c07o) throws C0qC {
        C0pl c0pl = c07o.A05(c0qE._class).A09;
        C0qI A02 = c07o.A02();
        C1ue<?> A0H = A02.A0H(c0qE, c07o, c0pl);
        Collection collection = null;
        if (A0H == null) {
            A0H = c07o._base.A02();
            if (A0H == null) {
                return null;
            }
        } else {
            collection = c07o._subtypeResolver.A02(A02, c07o, c0pl);
        }
        return A0H.A1Z(c0qE, c07o, collection);
    }
}
