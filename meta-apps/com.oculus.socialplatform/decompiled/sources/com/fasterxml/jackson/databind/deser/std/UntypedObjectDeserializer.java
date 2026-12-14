package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.ArrayList;
import kotlin.AnonymousClass001;
import kotlin.C0qF;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1sX;
import kotlin.C2UF;

@JacksonStdImpl
/* loaded from: classes.dex */
public class UntypedObjectDeserializer extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;
    public static final Object[] A01 = new Object[0];
    public static final UntypedObjectDeserializer A00 = new UntypedObjectDeserializer();

    public UntypedObjectDeserializer() {
        super((Class<?>) Object.class);
    }

    private final Object A00(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        if (c0qG.A0P(C0qF.USE_JAVA_ARRAY_FOR_JSON_ARRAY)) {
            return A02(c0qP, c0qG);
        }
        C19p A0U = c0qP.A0U();
        C19p c19p = C19p.END_ARRAY;
        if (A0U == c19p) {
            return AnonymousClass001.A0n(4);
        }
        C2UF A0M = c0qG.A0M();
        Object[] A03 = A0M.A03();
        int i = 0;
        int i2 = 0;
        while (true) {
            Object A0P = A0P(c0qP, c0qG);
            i++;
            if (i2 >= A03.length) {
                A03 = A0M.A04(A03);
                i2 = 0;
            }
            int i3 = i2 + 1;
            A03[i2] = A0P;
            if (c0qP.A0U() == c19p) {
                ArrayList A0n = AnonymousClass001.A0n(i + (i >> 3) + 1);
                A0M.A02(A0n, A03, i3);
                return A0n;
            }
            i2 = i3;
        }
    }

    /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
        java.util.ConcurrentModificationException
        	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1095)
        	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1049)
        	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
        	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
        	at jadx.core.dex.visitors.ConstructorVisitor.visit(ConstructorVisitor.java:42)
        */
    private final java.lang.Object A01(
    /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
        java.util.ConcurrentModificationException
        	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1095)
        	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1049)
        	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
        	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
        */
    /*  JADX ERROR: Method generation error
        jadx.core.utils.exceptions.JadxRuntimeException: Code variable not set in r9v0 ??
        	at jadx.core.dex.instructions.args.SSAVar.getCodeVar(SSAVar.java:238)
        	at jadx.core.codegen.MethodGen.addMethodArguments(MethodGen.java:223)
        	at jadx.core.codegen.MethodGen.addDefinition(MethodGen.java:168)
        	at jadx.core.codegen.ClassGen.addMethodCode(ClassGen.java:401)
        	at jadx.core.codegen.ClassGen.addMethod(ClassGen.java:335)
        	at jadx.core.codegen.ClassGen.lambda$addInnerClsAndMethods$3(ClassGen.java:301)
        	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.accept(ForEachOps.java:184)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.stream.SortedOps$RefSortingSink.end(SortedOps.java:395)
        	at java.base/java.util.stream.Sink$ChainedReference.end(Sink.java:261)
        */

    private final Object[] A02(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0U = c0qP.A0U();
        C19p c19p = C19p.END_ARRAY;
        if (A0U == c19p) {
            return A01;
        }
        C2UF A0M = c0qG.A0M();
        Object[] A03 = A0M.A03();
        int i = 0;
        while (true) {
            Object A0P = A0P(c0qP, c0qG);
            if (i >= A03.length) {
                A03 = A0M.A04(A03);
                i = 0;
            }
            int i2 = i + 1;
            A03[i] = A0P;
            if (c0qP.A0U() == c19p) {
                return A0M.A05(A03, i2);
            }
            i = i2;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        switch (c0qP.A0T().ordinal()) {
            case 1:
                return A01(c0qP, c0qG);
            case 2:
            case 4:
            default:
                throw c0qG.A0C(Object.class);
            case 3:
                return A00(c0qP, c0qG);
            case 5:
                return A01(c0qP, c0qG);
            case 6:
                return c0qP.A0a();
            case 7:
                return c0qP.A0e();
            case 8:
                return c0qG.A0P(C0qF.USE_BIG_INTEGER_FOR_INTS) ? c0qP.A0h() : c0qP.A0Y();
            case 9:
                return c0qG.A0P(C0qF.USE_BIG_DECIMAL_FOR_FLOATS) ? c0qP.A0g() : Double.valueOf(c0qP.A0E());
            case 10:
                return Boolean.TRUE;
            case 11:
                return Boolean.FALSE;
            case 12:
                return null;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        switch (c0qP.A0T().ordinal()) {
            case 1:
            case 3:
            case 5:
                return c1sX.A07(c0qP, c0qG);
            case 2:
            case 4:
            default:
                throw c0qG.A0C(Object.class);
            case 6:
                return c0qP.A0a();
            case 7:
                return c0qP.A0e();
            case 8:
                return c0qG.A0P(C0qF.USE_BIG_INTEGER_FOR_INTS) ? c0qP.A0h() : c0qP.A0Y();
            case 9:
                return c0qG.A0P(C0qF.USE_BIG_DECIMAL_FOR_FLOATS) ? c0qP.A0g() : Double.valueOf(c0qP.A0E());
            case 10:
                return Boolean.TRUE;
            case 11:
                return Boolean.FALSE;
            case 12:
                return null;
        }
    }
}
