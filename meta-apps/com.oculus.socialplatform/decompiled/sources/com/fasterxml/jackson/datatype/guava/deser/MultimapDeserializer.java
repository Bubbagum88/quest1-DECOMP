package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.LinkedListMultimap;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C0qC;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C15B;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1Ai;
import kotlin.C1BE;
import kotlin.C1sX;
import kotlin.C1uX;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes2.dex */
public class MultimapDeserializer extends JsonDeserializer<C15B<?, ?>> implements C1BE {
    public static final List<String> A05 = ImmutableList.A07("copyOf", "create");
    public final JsonDeserializer<?> A00;
    public final C1Ai A01;
    public final C1sX A02;
    public final C1uX A03;
    public final Method A04;

    /* JADX WARN: Type inference failed for: r0v10, types: [X.15B<?, ?>, java.lang.Object] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ C15B<?, ?> A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        LinkedListMultimap linkedListMultimap = new LinkedListMultimap();
        while (c0qP.A0U() != C19p.END_OBJECT) {
            C1Ai c1Ai = this.A01;
            Object A00 = c1Ai != null ? c1Ai.A00(c0qG, c0qP.A0d()) : c0qP.A0d();
            c0qP.A0U();
            C19p c19p = C19p.START_ARRAY;
            if (c0qP.A0T() != c19p) {
                StringBuilder A0h = AnonymousClass001.A0h(c19p, "Expecting ");
                A0h.append(", found ");
                throw new C0qC(c0qP.A0Q(), AnonymousClass001.A0W(c0qP.A0T(), A0h));
            }
            while (c0qP.A0U() != C19p.END_ARRAY) {
                C1sX c1sX = this.A02;
                JsonDeserializer<?> jsonDeserializer = this.A00;
                LinkedListMultimap.A00(null, linkedListMultimap, A00, c1sX != null ? jsonDeserializer.A0Q(c0qP, c0qG, c1sX) : jsonDeserializer.A0P(c0qP, c0qG));
            }
        }
        Method method = this.A04;
        if (method == null) {
            return linkedListMultimap;
        }
        try {
            return AnonymousClass001.A0P(linkedListMultimap, null, method);
        } catch (IllegalAccessException e) {
            e = e;
            String A0W = AnonymousClass001.A0W(this.A03, AnonymousClass001.A0i("Could not map to "));
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw new C0qC(A0W, e);
        } catch (IllegalArgumentException e2) {
            e = e2;
            String A0W2 = AnonymousClass001.A0W(this.A03, AnonymousClass001.A0i("Could not map to "));
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw new C0qC(A0W2, e);
        } catch (InvocationTargetException e3) {
            e = e3;
            String A0W3 = AnonymousClass001.A0W(this.A03, AnonymousClass001.A0i("Could not map to "));
            while (e.getCause() != null) {
                e = e.getCause();
            }
            throw new C0qC(A0W3, e);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C1BE
    public final JsonDeserializer A2A(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG) throws C0qC {
        C1Ai c1Ai = this.A01;
        if (c1Ai == null) {
            c1Ai = c0qG.A0H(this.A03._keyType);
        }
        JsonDeserializer<?> jsonDeserializer = this.A00;
        if (jsonDeserializer == null) {
            jsonDeserializer = c0qG.A08(interfaceC07081Ab, this.A03._valueType);
        }
        C1sX c1sX = this.A02;
        if (c1sX != null && interfaceC07081Ab != null) {
            c1sX = c1sX.A04(interfaceC07081Ab);
        }
        return new MultimapDeserializer(jsonDeserializer, c1Ai, c1sX, this.A03, this.A04);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1uX;LX/1Ai;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;Ljava/lang/reflect/Method;)V */
    public MultimapDeserializer(JsonDeserializer jsonDeserializer, C1Ai c1Ai, C1sX c1sX, C1uX c1uX, Method method) {
        this.A03 = c1uX;
        this.A01 = c1Ai;
        this.A02 = c1sX;
        this.A00 = jsonDeserializer;
        this.A04 = method;
    }
}
