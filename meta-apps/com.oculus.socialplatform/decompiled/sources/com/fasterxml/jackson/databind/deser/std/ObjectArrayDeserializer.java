package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.Array;
import kotlin.AnonymousClass001;
import kotlin.C0qC;
import kotlin.C0qF;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BE;
import kotlin.C1sX;
import kotlin.C1uW;
import kotlin.C2UF;
import kotlin.InterfaceC07081Ab;

@JacksonStdImpl
/* loaded from: classes.dex */
public class ObjectArrayDeserializer extends ContainerDeserializerBase<Object[]> implements C1BE {
    public static final long serialVersionUID = 1;
    public final C1uW _arrayType;
    public final Class<?> _elementClass;
    public JsonDeserializer<Object> _elementDeserializer;
    public final C1sX _elementTypeDeserializer;
    public final boolean _untyped;

    /* JADX WARN: Incorrect types in method signature: (LX/1uW;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/1sX;)V */
    public ObjectArrayDeserializer(JsonDeserializer jsonDeserializer, C1sX c1sX, C1uW c1uW) {
        super(Object[].class);
        this._arrayType = c1uW;
        Class<?> cls = c1uW.A0A()._class;
        this._elementClass = cls;
        this._untyped = AnonymousClass001.A1Z(cls, Object.class);
        this._elementDeserializer = jsonDeserializer;
        this._elementTypeDeserializer = c1sX;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/deser/std/ObjectArrayDeserializer; */
    private final ObjectArrayDeserializer A00(JsonDeserializer jsonDeserializer, C1sX c1sX) {
        return (jsonDeserializer == this._elementDeserializer && c1sX == this._elementTypeDeserializer) ? this : new ObjectArrayDeserializer(jsonDeserializer, c1sX, this._arrayType);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C1BE
    public final JsonDeserializer A2A(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG) throws C0qC {
        JsonDeserializer jsonDeserializer;
        JsonDeserializer<Object> jsonDeserializer2 = this._elementDeserializer;
        StdDeserializer.A0D(interfaceC07081Ab, c0qG);
        if (jsonDeserializer2 == 0) {
            jsonDeserializer = c0qG.A08(interfaceC07081Ab, this._arrayType.A0A());
        } else {
            boolean z = jsonDeserializer2 instanceof C1BE;
            jsonDeserializer = jsonDeserializer2;
            if (z) {
                jsonDeserializer = ((C1BE) jsonDeserializer2).A2A(interfaceC07081Ab, c0qG);
            }
        }
        C1sX c1sX = this._elementTypeDeserializer;
        if (c1sX != null) {
            c1sX = c1sX.A04(interfaceC07081Ab);
        }
        return A00(jsonDeserializer, c1sX);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final Object[] A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        Object A0P;
        if (!c0qP.A0m()) {
            return A02(c0qP, c0qG);
        }
        C2UF A0M = c0qG.A0M();
        Object[] A03 = A0M.A03();
        C1sX c1sX = this._elementTypeDeserializer;
        int i = 0;
        while (true) {
            C19p A0U = c0qP.A0U();
            if (A0U == C19p.END_ARRAY) {
                break;
            }
            if (A0U == C19p.VALUE_NULL) {
                A0P = null;
            } else {
                JsonDeserializer<Object> jsonDeserializer = this._elementDeserializer;
                A0P = c1sX == null ? jsonDeserializer.A0P(c0qP, c0qG) : jsonDeserializer.A0Q(c0qP, c0qG, c1sX);
            }
            if (i >= A03.length) {
                A03 = A0M.A04(A03);
                i = 0;
            }
            A03[i] = A0P;
            i++;
        }
        Object[] A05 = this._untyped ? A0M.A05(A03, i) : A0M.A06(A03, i, this._elementClass);
        c0qG.A0O(A0M);
        return A05;
    }

    private final Object[] A02(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        C19p c19p = C19p.VALUE_STRING;
        Object obj = null;
        Byte[] bArr = null;
        if (A0T != c19p || !c0qG.A0P(C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) || JsonDeserializer.A0F(c0qP) != 0) {
            boolean A0P = c0qG.A0P(C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY);
            C19p A0T2 = c0qP.A0T();
            if (A0P) {
                if (A0T2 != C19p.VALUE_NULL) {
                    C1sX c1sX = this._elementTypeDeserializer;
                    JsonDeserializer<Object> jsonDeserializer = this._elementDeserializer;
                    obj = c1sX == null ? jsonDeserializer.A0P(c0qP, c0qG) : jsonDeserializer.A0Q(c0qP, c0qG, c1sX);
                }
                Object[] objArr = this._untyped ? new Object[1] : (Object[]) Array.newInstance(this._elementClass, 1);
                objArr[0] = obj;
                return objArr;
            }
            if (A0T2 != c19p || this._elementClass != Byte.class) {
                throw c0qG.A0C(this._arrayType._class);
            }
            byte[] A0r = c0qP.A0r(c0qG._config._base._defaultBase64);
            int length = A0r.length;
            bArr = new Byte[length];
            for (int i = 0; i < length; i++) {
                bArr[i] = Byte.valueOf(A0r[i]);
            }
        }
        return bArr;
    }

    public static final Object[] A03(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return (Object[]) c1sX.A08(c0qP, c0qG);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return A03(c0qP, c0qG, c1sX);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer<Object> A0i() {
        return this._elementDeserializer;
    }
}
