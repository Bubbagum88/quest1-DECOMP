package com.fasterxml.jackson.databind;

import com.fasterxml.jackson.databind.deser.std.BaseNodeDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers$PrimitiveOrWrapperDeserializer;
import java.io.IOException;
import kotlin.C0OW;
import kotlin.C2Tb;
import kotlin.C2V8;
import kotlin.C2Zn;

/* loaded from: classes2.dex */
public abstract class JsonDeserializer<T> {
    public JsonDeserializer<T> A0Q(C2Zn c2Zn) {
        return this;
    }

    public abstract T A0R(C0OW c0ow, C2V8 c2v8) throws IOException;

    public static abstract class None extends JsonDeserializer<Object> {
        public None() {
            throw null;
        }
    }

    public final T A0N() {
        if (this instanceof NumberDeserializers$PrimitiveOrWrapperDeserializer) {
            return ((NumberDeserializers$PrimitiveOrWrapperDeserializer) this)._nullValue;
        }
        if (this instanceof BaseNodeDeserializer) {
            return (T) C2Tb.A00;
        }
        return null;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x0160, code lost:
    
        if (r2._acceptBoolean != false) goto L120;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x0167, code lost:
    
        if (r2._acceptBoolean != false) goto L124;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0190 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0O(kotlin.C0OW r4, kotlin.C2V8 r5, kotlin.C2VD r6) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 472
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.JsonDeserializer.A0O(X.0OW, X.2V8, X.2VD):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 3, insn: 0x0196: INVOKE 
      (r2v2 ?? I:com.fasterxml.jackson.databind.deser.BeanDeserializerBase)
      (r8v0 ?? I:X.2V8)
      (r9v0 ?? I:java.lang.Object)
      (r3 I:java.lang.String)
      (r0 I:java.lang.Throwable)
     VIRTUAL call: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0v(X.2V8, java.lang.Object, java.lang.String, java.lang.Throwable):void A[MD:(X.2V8, java.lang.Object, java.lang.String, java.lang.Throwable):void throws java.io.IOException (m)] (LINE:406), block:B:119:0x0196 */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0127  */
    /* JADX WARN: Type inference failed for: r9v6, types: [T] */
    /* JADX WARN: Type inference failed for: r9v7, types: [T, java.util.Map] */
    /* JADX WARN: Type inference failed for: r9v8, types: [T, java.util.Collection] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final T A0P(kotlin.C0OW r7, kotlin.C2V8 r8, T r9) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 454
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.JsonDeserializer.A0P(X.0OW, X.2V8, java.lang.Object):java.lang.Object");
    }
}
