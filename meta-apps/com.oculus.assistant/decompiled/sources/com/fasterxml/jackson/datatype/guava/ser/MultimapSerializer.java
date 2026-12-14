package com.fasterxml.jackson.datatype.guava.ser;

import X.AnonymousClass000;
import X.C03R;
import X.C03Z;
import X.C0S9;
import X.C16d;
import X.C19h;
import X.C19l;
import X.C1AR;
import X.C1B1;
import X.C1CC;
import X.C1Dn;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.lang.reflect.Modifier;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class MultimapSerializer extends JsonSerializer implements C1Dn {
    public final InterfaceC138418r A00;
    public final JsonSerializer A01;
    public final JsonSerializer A02;
    public final C1CC A03;
    public final C1B1 A04;

    @Override // X.C1Dn
    public final JsonSerializer A1j(InterfaceC138418r interfaceC138418r, C19l c19l) {
        JsonSerializer jsonSerializer = this.A02;
        if (jsonSerializer == null) {
            C1AR c1ar = this.A04._valueType;
            if (Modifier.isFinal(c1ar._class.getModifiers())) {
                jsonSerializer = c19l.A09(interfaceC138418r, c1ar);
            }
        } else {
            jsonSerializer = C0S9.A0O(interfaceC138418r, jsonSerializer, c19l);
        }
        JsonSerializer jsonSerializer2 = this.A01;
        JsonSerializer A08 = jsonSerializer2 == null ? c19l.A08(interfaceC138418r, this.A04._keyType) : C0S9.A0O(interfaceC138418r, jsonSerializer2, c19l);
        C1CC c1cc = this.A03;
        if (c1cc != null) {
            c1cc = c1cc.A01(interfaceC138418r);
        }
        return new MultimapSerializer(interfaceC138418r, A08, jsonSerializer, c1cc, this);
    }

    public MultimapSerializer(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, JsonSerializer jsonSerializer2, C1CC c1cc, MultimapSerializer multimapSerializer) {
        this.A04 = multimapSerializer.A04;
        this.A00 = interfaceC138418r;
        this.A01 = jsonSerializer;
        this.A03 = c1cc;
        this.A02 = jsonSerializer2;
    }

    public static final void A00(C16d c16d, C19l c19l, MultimapSerializer multimapSerializer, C03R c03r) {
        Iterator A0V = AnonymousClass000.A0V(c03r.A1K());
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            JsonSerializer jsonSerializer = multimapSerializer.A01;
            if (jsonSerializer == null) {
                jsonSerializer = c19l.A08(multimapSerializer.A00, C19h.A02(c19l.A06(), String.class));
            }
            jsonSerializer.A08(c16d, c19l, A0W.getKey());
            JsonSerializer jsonSerializer2 = multimapSerializer.A02;
            if (jsonSerializer2 != null) {
                c16d.A0I();
                Iterator it = ((Collection) A0W.getValue()).iterator();
                while (it.hasNext()) {
                    jsonSerializer2.A08(c16d, c19l, it.next());
                }
                c16d.A0F();
            } else {
                Iterable iterable = (Iterable) A0W.getValue();
                ArrayList arrayList = iterable instanceof Collection ? new ArrayList((Collection) iterable) : C03Z.A00(iterable.iterator());
                c19l.A0B(null, arrayList.getClass(), true).A08(c16d, c19l, arrayList);
            }
        }
    }
}
