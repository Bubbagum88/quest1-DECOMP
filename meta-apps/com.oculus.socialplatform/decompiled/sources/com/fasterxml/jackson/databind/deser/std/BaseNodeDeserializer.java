package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AnonymousClass004;
import kotlin.C0qB;
import kotlin.C0qC;
import kotlin.C0qF;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1pA;
import kotlin.C1pC;
import kotlin.C1pI;
import kotlin.C1pJ;

/* loaded from: classes.dex */
public abstract class BaseNodeDeserializer extends StdDeserializer<C0qB> {
    public BaseNodeDeserializer() {
        super((Class<?>) C0qB.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0i, reason: merged with bridge method [inline-methods] */
    public final C0qB A0O() {
        return C1pA.A00();
    }

    public final C0qB A0j(C0qP c0qP, C0qG c0qG, C1pC c1pC) throws IOException, C19n {
        switch (c0qP.A0T().ordinal()) {
            case 1:
                return A0l(c0qP, c0qG, c1pC);
            case 2:
            case 4:
            default:
                throw c0qG.A0C(this._valueClass);
            case 3:
                return A0k(c0qP, c0qG, c1pC);
            case 5:
                return A0l(c0qP, c0qG, c1pC);
            case 6:
                Object A0a = c0qP.A0a();
                return A0a == null ? C1pC.A02() : A0a.getClass() == byte[].class ? C1pC.A00((byte[]) A0a) : C1pC.A08(A0a);
            case 7:
                return C1pC.A07(c0qP.A0e());
            case 8:
                Integer A0X = c0qP.A0X();
                return (A0X == AnonymousClass004.A03 || c0qG.A0P(C0qF.USE_BIG_INTEGER_FOR_INTS)) ? C1pC.A06(c0qP.A0h()) : A0X == AnonymousClass004.A00 ? C1pC.A04(c0qP.A0I()) : C1pC.A05(c0qP.A0O());
            case 9:
                return (c0qP.A0X() == AnonymousClass004.A06 || c0qG.A0P(C0qF.USE_BIG_DECIMAL_FOR_FLOATS)) ? c1pC.A0A(c0qP.A0g()) : C1pC.A03(c0qP.A0E());
            case 10:
                return C1pC.A01(true);
            case 11:
                return C1pC.A01(false);
            case 12:
                return C1pC.A02();
        }
    }

    public final C1pJ A0k(C0qP c0qP, C0qG c0qG, C1pC c1pC) throws IOException, C19n {
        C0qB A07;
        C1pJ A09 = c1pC.A09();
        while (true) {
            C19p A0U = c0qP.A0U();
            if (A0U == null) {
                throw C0qC.A01(c0qG, "Unexpected end-of-input when binding data into ArrayNode");
            }
            switch (A0U.ordinal()) {
                case 1:
                    A07 = A0l(c0qP, c0qG, c1pC);
                    break;
                case 2:
                case 5:
                case 6:
                default:
                    A07 = A0j(c0qP, c0qG, c1pC);
                    break;
                case 3:
                    A07 = A0k(c0qP, c0qG, c1pC);
                    break;
                case 4:
                    return A09;
                case 7:
                    A07 = C1pC.A07(c0qP.A0e());
                    break;
            }
            A09.A07(A07);
        }
    }

    public final C1pI A0l(C0qP c0qP, C0qG c0qG, C1pC c1pC) throws IOException, C19n {
        C0qB A07;
        C1pI A0B = c1pC.A0B();
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.START_OBJECT) {
            A0T = c0qP.A0U();
        }
        while (A0T == C19p.FIELD_NAME) {
            String A0d = c0qP.A0d();
            switch (c0qP.A0U().ordinal()) {
                case 1:
                    A07 = A0l(c0qP, c0qG, c1pC);
                    break;
                case 2:
                case 4:
                case 5:
                case 6:
                default:
                    A07 = A0j(c0qP, c0qG, c1pC);
                    break;
                case 3:
                    A07 = A0k(c0qP, c0qG, c1pC);
                    break;
                case 7:
                    A07 = C1pC.A07(c0qP.A0e());
                    break;
            }
            A0B.A07(A07, A0d);
            A0T = c0qP.A0U();
        }
        return A0B;
    }
}
