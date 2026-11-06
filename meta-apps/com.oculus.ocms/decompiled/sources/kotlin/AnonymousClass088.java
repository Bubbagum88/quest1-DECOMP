package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;

/* renamed from: X.088, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass088 extends C0CD {
    public static final long serialVersionUID = 1;

    @Override // kotlin.C0CD, kotlin.C0T6, kotlin.C0DG
    public final C0DG A04(C0Tn c0Tn) {
        return c0Tn == this._property ? this : new AnonymousClass088(c0Tn, this);
    }

    private final Object A00(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0C0 c0c0) throws IOException {
        JsonDeserializer<Object> jsonDeserializerA09 = A09(abstractC02470Tm);
        if (jsonDeserializerA09 != null) {
            if (c0c0 != null) {
                c0c0.A05();
                c0Tv = c0c0.A03(c0Tv);
                c0Tv.A0V();
            }
            return jsonDeserializerA09.A0N(c0Tv, abstractC02470Tm);
        }
        Object objA02 = C0DG.A02(c0Tv, this._baseType);
        if (objA02 != null) {
            return objA02;
        }
        if (c0Tv.A0U() == EnumC04600kS.START_ARRAY) {
            return C0CD.A01(c0Tv, abstractC02470Tm, this);
        }
        throw AbstractC02470Tm.A01(c0Tv, EnumC04600kS.FIELD_NAME, AnonymousClass008.A0F("missing property '", this._typePropertyName, "' that is to contain type id  (for class ", this._baseType._class.getName(), ")"));
    }

    @Override // kotlin.C0CD, kotlin.C0T6, kotlin.C0DG
    public final C0i8 A03() {
        return C0i8.PROPERTY;
    }

    @Override // kotlin.C0CD, kotlin.C0DG
    public final Object A05(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return c0Tv.A0U() == EnumC04600kS.START_ARRAY ? C0CD.A01(c0Tv, abstractC02470Tm, this) : A07(c0Tv, abstractC02470Tm);
    }

    @Override // kotlin.C0CD, kotlin.C0DG
    public final Object A07(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.START_OBJECT) {
            enumC04600kSA0U = c0Tv.A0V();
        } else if (enumC04600kSA0U == EnumC04600kS.START_ARRAY || enumC04600kSA0U != EnumC04600kS.FIELD_NAME) {
            return A00(c0Tv, abstractC02470Tm, null);
        }
        C0C0 c0c0 = null;
        while (enumC04600kSA0U == EnumC04600kS.FIELD_NAME) {
            String strA0d = c0Tv.A0d();
            c0Tv.A0V();
            if (this._typePropertyName.equals(strA0d)) {
                String strA0e = c0Tv.A0e();
                JsonDeserializer<Object> jsonDeserializerA0A = A0A(abstractC02470Tm, strA0e);
                if (!this._typeIdVisible) {
                    if (c0c0 != null) {
                    }
                    c0Tv.A0V();
                    return jsonDeserializerA0A.A0N(c0Tv, abstractC02470Tm);
                }
                if (c0c0 == null) {
                    c0c0 = new C0C0(null);
                }
                c0c0.A09(c0Tv.A0d());
                c0c0.A0A(strA0e);
                c0Tv = C09D.A00(c0c0.A03(c0Tv), c0Tv);
                c0Tv.A0V();
                return jsonDeserializerA0A.A0N(c0Tv, abstractC02470Tm);
            }
            if (c0c0 == null) {
                c0c0 = new C0C0(null);
            }
            c0c0.A09(strA0d);
            c0c0.A08(c0Tv);
            enumC04600kSA0U = c0Tv.A0V();
        }
        return A00(c0Tv, abstractC02470Tm, c0c0);
    }

    public AnonymousClass088(C0Tn c0Tn, AnonymousClass088 anonymousClass088) {
        super(c0Tn, anonymousClass088);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tk;LX/0DL;Ljava/lang/String;ZLjava/lang/Class<*>;)V */
    public AnonymousClass088(AbstractC02450Tk abstractC02450Tk, C0DL c0dl, Class cls, String str, boolean z) {
        super(abstractC02450Tk, c0dl, cls, str, z);
    }
}
