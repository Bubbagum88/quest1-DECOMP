package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C19n;
import kotlin.C1Af;
import kotlin.C1CD;
import kotlin.C1CH;
import kotlin.C1Gf;
import kotlin.C1sJ;
import kotlin.C1vT;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class JsonValueSerializer extends StdSerializer<Object> implements C1CH, C1CD, C1vT {
    public final InterfaceC07081Ab A00;
    public final JsonSerializer<Object> A01;
    public final boolean A02;
    public final Method A03;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/std/JsonValueSerializer;LX/1Ab;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;Z)V */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public JsonValueSerializer(kotlin.InterfaceC07081Ab r2, com.fasterxml.jackson.databind.JsonSerializer r3, com.fasterxml.jackson.databind.ser.std.JsonValueSerializer r4, boolean r5) {
        /*
            r1 = this;
            java.lang.Class<T> r0 = r4.A00
            if (r0 != 0) goto L6
            java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
        L6:
            r1.<init>(r0)
            java.lang.reflect.Method r0 = r4.A03
            r1.A03 = r0
            r1.A01 = r3
            r1.A00 = r2
            r1.A02 = r5
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.JsonValueSerializer.<init>(X.1Ab, com.fasterxml.jackson.databind.JsonSerializer, com.fasterxml.jackson.databind.ser.std.JsonValueSerializer, boolean):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x00ab, code lost:
    
        if (r4 == r0) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00ce, code lost:
    
        if (kotlin.C1Gg.A00(r2) == null) goto L54;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00c9  */
    @Override // kotlin.C1CH
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonSerializer A2B(kotlin.InterfaceC07081Ab r8, kotlin.C0q2 r9) throws kotlin.C0qC {
        /*
            Method dump skipped, instructions count: 217
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.JsonValueSerializer.A2B(X.1Ab, X.0q2):com.fasterxml.jackson.databind.JsonSerializer");
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        InterfaceC07081Ab interfaceC07081Ab;
        JsonSerializer<Object> jsonSerializer = this.A01;
        if (jsonSerializer != null) {
            jsonSerializer.acceptJsonFormatVisitor(interfaceC08391rh, null);
            return;
        }
        if (c0qE == null && (interfaceC07081Ab = this.A00) != null) {
            interfaceC07081Ab.A4b();
        }
        throw AnonymousClass001.A0O("getProvider");
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        try {
            Object A0F = C1Gf.A0F(obj, this.A03);
            if (A0F == null) {
                c0q2.A0E(c0qR);
                return;
            }
            JsonSerializer<Object> jsonSerializer = this.A01;
            if (jsonSerializer == null) {
                jsonSerializer = c0q2.A0B(this.A00, A0F.getClass(), true);
            }
            jsonSerializer.serialize(A0F, c0qR, c0q2);
        } catch (IOException e) {
            throw e;
        } catch (Exception e2) {
            e = e2;
            while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                e = e.getCause();
            }
            if (!(e instanceof Error)) {
                throw C0qC.A02(new C1Af(obj, C03K.A05(this.A03.getName(), "()")), e);
            }
            throw e;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        try {
            Object A0F = C1Gf.A0F(obj, this.A03);
            if (A0F == null) {
                c0q2.A0E(c0qR);
                return;
            }
            JsonSerializer<Object> jsonSerializer = this.A01;
            if (jsonSerializer == null) {
                jsonSerializer = c0q2.A0A(this.A00, A0F.getClass());
            } else if (this.A02) {
                c1sJ.A05(c0qR, obj);
                jsonSerializer.serialize(A0F, c0qR, c0q2);
                c1sJ.A08(c0qR, obj);
                return;
            }
            jsonSerializer.serializeWithType(A0F, c0qR, c0q2, c1sJ);
        } catch (IOException e) {
            throw e;
        } catch (Exception e2) {
            e = e2;
            while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                e = e.getCause();
            }
            if (!(e instanceof Error)) {
                throw C0qC.A02(new C1Af(obj, C03K.A05(this.A03.getName(), "()")), e);
            }
            throw e;
        }
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("(@JsonValue serializer for method ");
        Method method = this.A03;
        A0j.append(method.getDeclaringClass());
        A0j.append("#");
        A0j.append(method.getName());
        return AnonymousClass001.A0Z(")", A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/reflect/Method;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)V */
    public JsonValueSerializer(JsonSerializer jsonSerializer, Method method) {
        super(Object.class);
        this.A03 = method;
        this.A01 = jsonSerializer;
        this.A00 = null;
        this.A02 = true;
    }
}
