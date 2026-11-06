package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0CC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CC extends C0T6 implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    public C0CC(AbstractC02450Tk abstractC02450Tk, C0DL c0dl, String str, boolean z) {
        super(abstractC02450Tk, c0dl, null, str, z);
    }

    @Override // kotlin.C0T6, kotlin.C0DG
    public final C0DG A04(C0Tn c0Tn) {
        return c0Tn == this._property ? this : new C0CC(c0Tn, this);
    }

    private final Object A00(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        EnumC04600kS enumC04600kS = EnumC04600kS.START_OBJECT;
        if (enumC04600kSA0U != enumC04600kS) {
            throw AbstractC02470Tm.A01(c0Tv, enumC04600kS, AnonymousClass000.A0Q(this._baseType._class.getName(), AnonymousClass000.A0X("need JSON Object to contain As.WRAPPER_OBJECT type information for class ")));
        }
        EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
        EnumC04600kS enumC04600kS2 = EnumC04600kS.FIELD_NAME;
        if (enumC04600kSA0V != enumC04600kS2) {
            throw AbstractC02470Tm.A01(c0Tv, enumC04600kS2, AnonymousClass008.A0C("need JSON String that contains type id (for subtype of ", this._baseType._class.getName(), ")"));
        }
        String strA0e = c0Tv.A0e();
        JsonDeserializer<Object> jsonDeserializerA0A = A0A(abstractC02470Tm, strA0e);
        c0Tv.A0V();
        if (this._typeIdVisible && c0Tv.A0U() == enumC04600kS) {
            C0C0 c0c0 = new C0C0(null);
            c0c0.A07();
            c0c0.A09(this._typePropertyName);
            c0c0.A0A(strA0e);
            c0Tv = C09D.A00(c0c0.A03(c0Tv), c0Tv);
            c0Tv.A0V();
        }
        Object objA0N = jsonDeserializerA0A.A0N(c0Tv, abstractC02470Tm);
        EnumC04600kS enumC04600kSA0V2 = c0Tv.A0V();
        EnumC04600kS enumC04600kS3 = EnumC04600kS.END_OBJECT;
        if (enumC04600kSA0V2 == enumC04600kS3) {
            return objA0N;
        }
        throw AbstractC02470Tm.A01(c0Tv, enumC04600kS3, "expected closing END_OBJECT after type information and deserialized value");
    }

    @Override // kotlin.C0T6, kotlin.C0DG
    public final C0i8 A03() {
        return C0i8.WRAPPER_OBJECT;
    }

    @Override // kotlin.C0DG
    public final Object A05(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A00(c0Tv, abstractC02470Tm);
    }

    @Override // kotlin.C0DG
    public final Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A00(c0Tv, abstractC02470Tm);
    }

    @Override // kotlin.C0DG
    public final Object A07(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A00(c0Tv, abstractC02470Tm);
    }

    @Override // kotlin.C0DG
    public final Object A08(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A00(c0Tv, abstractC02470Tm);
    }

    public C0CC(C0Tn c0Tn, C0CC c0cc) {
        super(c0Tn, c0cc);
    }
}
