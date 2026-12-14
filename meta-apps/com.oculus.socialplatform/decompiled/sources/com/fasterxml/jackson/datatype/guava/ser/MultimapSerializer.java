package com.fasterxml.jackson.datatype.guava.ser;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.google.common.collect.LinkedListMultimap;
import java.io.IOException;
import java.lang.reflect.Modifier;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C08461ua;
import kotlin.C0pS;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C15B;
import kotlin.C19n;
import kotlin.C1CH;
import kotlin.C1Gd;
import kotlin.C1sJ;
import kotlin.C1uX;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes2.dex */
public class MultimapSerializer extends JsonSerializer<C15B<?, ?>> implements C1CH {
    public final InterfaceC07081Ab A00;
    public final JsonSerializer<Object> A01;
    public final JsonSerializer<Object> A02;
    public final C1sJ A03;
    public final C1uX A04;

    /* JADX WARN: Incorrect types in method signature: (LX/15B<**>;LX/0qR;LX/0q2;)V */
    private final void A00(C0qR c0qR, C0q2 c0q2, C15B c15b) throws IOException, C19n {
        ArrayList A0m;
        C0pS c0pS = (C0pS) c15b;
        Map map = c0pS.A01;
        if (map == null) {
            map = c0pS.A02();
            c0pS.A01 = map;
        }
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            JsonSerializer jsonSerializer = this.A01;
            if (jsonSerializer == null) {
                jsonSerializer = c0q2.A08(this.A00, C08461ua.A04(c0q2.A07(), String.class));
            }
            jsonSerializer.serialize(A0w.getKey(), c0qR, c0q2);
            JsonSerializer<Object> jsonSerializer2 = this.A02;
            if (jsonSerializer2 != null) {
                c0qR.A0L();
                Iterator it = ((Collection) A0w.getValue()).iterator();
                while (it.hasNext()) {
                    jsonSerializer2.serialize(it.next(), c0qR, c0q2);
                }
                c0qR.A0I();
            } else {
                Iterable iterable = (Iterable) A0w.getValue();
                if (iterable instanceof Collection) {
                    A0m = AnonymousClass002.A07((Collection) iterable);
                } else {
                    Iterator it2 = iterable.iterator();
                    A0m = AnonymousClass001.A0m();
                    while (it2.hasNext()) {
                        A0m.add(it2.next());
                    }
                }
                c0q2.A0F(c0qR, A0m);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    @Override // kotlin.C1CH
    public final JsonSerializer A2B(InterfaceC07081Ab interfaceC07081Ab, C0q2 c0q2) throws C0qC {
        JsonSerializer<Object> jsonSerializer = this.A02;
        if (jsonSerializer == null) {
            C0qE c0qE = this.A04._valueType;
            if (Modifier.isFinal(c0qE._class.getModifiers())) {
                jsonSerializer = c0q2.A09(interfaceC07081Ab, c0qE);
            }
        } else {
            jsonSerializer = C1Gd.A0K(interfaceC07081Ab, jsonSerializer, c0q2);
        }
        JsonSerializer<Object> jsonSerializer2 = this.A01;
        JsonSerializer A08 = jsonSerializer2 == null ? c0q2.A08(interfaceC07081Ab, this.A04._keyType) : C1Gd.A0K(interfaceC07081Ab, jsonSerializer2, c0q2);
        C1sJ c1sJ = this.A03;
        if (c1sJ != null) {
            c1sJ = c1sJ.A01(interfaceC07081Ab);
        }
        return new MultimapSerializer(interfaceC07081Ab, A08, jsonSerializer, c1sJ, this);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(C15B<?, ?> c15b, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        C15B<?, ?> c15b2 = c15b;
        c0qR.A0M();
        if (((LinkedListMultimap) c15b2).A02 != null) {
            A00(c0qR, c0q2, c15b2);
        }
        c0qR.A0J();
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serializeWithType(C15B<?, ?> c15b, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        C15B<?, ?> c15b2 = c15b;
        c1sJ.A04(c0qR, c15b2);
        A00(c0qR, c0q2, c15b2);
        c1sJ.A07(c0qR, c15b2);
    }

    public MultimapSerializer(JsonSerializer jsonSerializer, JsonSerializer jsonSerializer2, C1sJ c1sJ, C1uX c1uX) {
        this.A04 = c1uX;
        this.A00 = null;
        this.A01 = jsonSerializer;
        this.A03 = c1sJ;
        this.A02 = jsonSerializer2;
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/datatype/guava/ser/MultimapSerializer;LX/1Ab;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;LX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public MultimapSerializer(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, JsonSerializer jsonSerializer2, C1sJ c1sJ, MultimapSerializer multimapSerializer) {
        this.A04 = multimapSerializer.A04;
        this.A00 = interfaceC07081Ab;
        this.A01 = jsonSerializer;
        this.A03 = c1sJ;
        this.A02 = jsonSerializer2;
    }
}
