package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0CD, reason: invalid class name */
/* loaded from: classes.dex */
public class C0CD extends C0T6 implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    @Override // kotlin.C0T6, kotlin.C0DG
    public C0DG A04(C0Tn c0Tn) {
        return c0Tn == this._property ? this : new C0CD(c0Tn, this);
    }

    public static final Object A01(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0CD c0cd) throws IOException {
        EnumC04600kS enumC04600kS;
        StringBuilder sbA0Y;
        String name;
        String strA0e;
        boolean zA1K = AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY);
        if (zA1K) {
            EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
            enumC04600kS = EnumC04600kS.VALUE_STRING;
            if (enumC04600kSA0V == enumC04600kS) {
                strA0e = c0Tv.A0e();
                c0Tv.A0V();
            } else {
                if (c0cd._defaultImpl == null) {
                    sbA0Y = AnonymousClass000.A0Y("need JSON String that contains type id (for subtype of ");
                    AnonymousClass000.A0r(c0cd._baseType._class, sbA0Y);
                    name = ")";
                    throw AbstractC02470Tm.A01(c0Tv, enumC04600kS, AnonymousClass000.A0Q(name, sbA0Y));
                }
                strA0e = c0cd._idResolver.A3m();
            }
        } else {
            if (c0cd._defaultImpl == null) {
                enumC04600kS = EnumC04600kS.START_ARRAY;
                sbA0Y = AnonymousClass000.A0Y("need JSON Array to contain As.WRAPPER_ARRAY type information for class ");
                name = c0cd._baseType._class.getName();
                throw AbstractC02470Tm.A01(c0Tv, enumC04600kS, AnonymousClass000.A0Q(name, sbA0Y));
            }
            strA0e = c0cd._idResolver.A3m();
        }
        JsonDeserializer<Object> jsonDeserializerA0A = c0cd.A0A(abstractC02470Tm, strA0e);
        if (c0cd._typeIdVisible && c0Tv.A0U() == EnumC04600kS.START_OBJECT) {
            C0C0 c0c0 = new C0C0(null);
            c0c0.A07();
            c0c0.A09(c0cd._typePropertyName);
            c0c0.A0A(strA0e);
            c0Tv = C09D.A00(c0c0.A03(c0Tv), c0Tv);
            c0Tv.A0V();
        }
        Object objA0N = jsonDeserializerA0A.A0N(c0Tv, abstractC02470Tm);
        if (zA1K) {
            EnumC04600kS enumC04600kSA0V2 = c0Tv.A0V();
            EnumC04600kS enumC04600kS2 = EnumC04600kS.END_ARRAY;
            if (enumC04600kSA0V2 != enumC04600kS2) {
                throw AbstractC02470Tm.A01(c0Tv, enumC04600kS2, "expected closing END_ARRAY after type information and deserialized value");
            }
        }
        return objA0N;
    }

    @Override // kotlin.C0T6, kotlin.C0DG
    public C0i8 A03() {
        return C0i8.WRAPPER_ARRAY;
    }

    @Override // kotlin.C0DG
    public Object A05(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A01(c0Tv, abstractC02470Tm, this);
    }

    @Override // kotlin.C0DG
    public final Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A01(c0Tv, abstractC02470Tm, this);
    }

    @Override // kotlin.C0DG
    public Object A07(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A01(c0Tv, abstractC02470Tm, this);
    }

    @Override // kotlin.C0DG
    public final Object A08(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A01(c0Tv, abstractC02470Tm, this);
    }

    public C0CD(C0Tn c0Tn, C0CD c0cd) {
        super(c0Tn, c0cd);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tk;LX/0DL;Ljava/lang/String;ZLjava/lang/Class<*>;)V */
    public C0CD(AbstractC02450Tk abstractC02450Tk, C0DL c0dl, Class cls, String str, boolean z) {
        super(abstractC02450Tk, c0dl, cls, str, z);
    }
}
