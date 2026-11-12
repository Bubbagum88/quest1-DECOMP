package X;

import android.view.View;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.0Xi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08110Xi extends AbstractC29511bZ implements C2O2 {
    public final int $t;
    public final Object A00;
    public final Object A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C08110Xi(Object obj, int i, Object obj2) {
        super(2);
        this.$t = i;
        this.A00 = obj;
        this.A01 = obj2;
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        if (this.$t != 0) {
            int iA0B = AnonymousClass001.A0B(obj);
            float fA01 = AnonymousClass001.A01(obj2);
            AnonymousClass208 anonymousClass208A04 = C1HA.A04((C1H7) this.A00);
            View view = (View) this.A01;
            anonymousClass208A04.A42(new C15500mm(fA01, C1HA.A01(view), view.getId(), iA0B));
            return C2RN.A00;
        }
        int iA0B2 = AnonymousClass001.A0B(obj);
        ReadableMap readableMap = (ReadableMap) obj2;
        C12060fs.A0P(readableMap, 1);
        try {
            C21M c21m = (C21M) this.A00;
            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
            C21K c21kA01 = c21m.A01(iA0B2);
            if (c21kA01 == null) {
                C21I c21i = ((C2Eu) this.A01).A00;
                c21i.A07.add(new C423821p(iA0B2, readableMap));
                C21I.A01(c21i);
            } else {
                c21kA01.A06(iA0B2, readableMap);
                C21K.A02(readableMap, c21kA01, iA0B2, true);
            }
        } catch (Exception unused) {
        }
        return C2RN.A00;
    }
}
