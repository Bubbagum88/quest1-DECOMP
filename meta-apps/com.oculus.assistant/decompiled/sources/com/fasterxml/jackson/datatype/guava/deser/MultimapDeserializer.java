package com.fasterxml.jackson.datatype.guava.deser;

import X.AnonymousClass000;
import X.AnonymousClass138;
import X.C0S9;
import X.C16n;
import X.C16t;
import X.C19B;
import X.C19J;
import X.C19e;
import X.C1B1;
import X.C1EC;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.LinkedListMultimap;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;

/* loaded from: classes2.dex */
public class MultimapDeserializer extends JsonDeserializer implements C19B {
    public static final List A05 = ImmutableList.of((Object) "copyOf", (Object) "create");
    public final JsonDeserializer A00;
    public final C1EC A01;
    public final C19J A02;
    public final C1B1 A03;
    public final Method A04;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C16n c16n, C19e c19e) {
        LinkedListMultimap linkedListMultimap = new LinkedListMultimap();
        while (c16n.A0S() != C16t.END_OBJECT) {
            Object A00 = this.A01.A00(c19e, c16n.A0Z());
            c16n.A0S();
            C16t c16t = C16t.START_ARRAY;
            if (c16n.A0R() != c16t) {
                StringBuilder A0M = AnonymousClass000.A0M(c16t, "Expecting ");
                A0M.append(", found ");
                throw new AnonymousClass138(c16n.A0P(), AnonymousClass000.A0E(c16n.A0R(), A0M));
            }
            while (c16n.A0S() != C16t.END_ARRAY) {
                C19J c19j = this.A02;
                JsonDeserializer jsonDeserializer = this.A00;
                LinkedListMultimap.A00(null, linkedListMultimap, A00, c19j != null ? jsonDeserializer.A0N(c16n, c19e, c19j) : jsonDeserializer.A0P(c16n, c19e));
            }
        }
        Method method = this.A04;
        if (method == null) {
            return linkedListMultimap;
        }
        try {
            return C0S9.A0X(linkedListMultimap, null, method);
        } catch (IllegalAccessException e) {
            e = e;
            String A0E = AnonymousClass000.A0E(this.A03, AnonymousClass000.A0N("Could not map to "));
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw new AnonymousClass138(A0E, e);
        } catch (IllegalArgumentException e2) {
            e = e2;
            String A0E2 = AnonymousClass000.A0E(this.A03, AnonymousClass000.A0N("Could not map to "));
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw new AnonymousClass138(A0E2, e);
        } catch (InvocationTargetException e3) {
            e = e3;
            String A0E3 = AnonymousClass000.A0E(this.A03, AnonymousClass000.A0N("Could not map to "));
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw new AnonymousClass138(A0E3, e);
        }
    }

    @Override // X.C19B
    public final JsonDeserializer A1i(InterfaceC138418r interfaceC138418r, C19e c19e) {
        C1EC c1ec = this.A01;
        JsonDeserializer jsonDeserializer = this.A00;
        if (jsonDeserializer == null) {
            jsonDeserializer = c19e.A08(interfaceC138418r, this.A03._valueType);
        }
        C19J c19j = this.A02;
        if (c19j != null && interfaceC138418r != null) {
            c19j = c19j.A03(interfaceC138418r);
        }
        return new MultimapDeserializer(jsonDeserializer, c1ec, c19j, this.A03, this.A04);
    }

    public MultimapDeserializer(JsonDeserializer jsonDeserializer, C1EC c1ec, C19J c19j, C1B1 c1b1, Method method) {
        this.A03 = c1b1;
        this.A01 = c1ec;
        this.A02 = c19j;
        this.A00 = jsonDeserializer;
        this.A04 = method;
    }
}
