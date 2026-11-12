package X;

import android.content.Context;
import android.graphics.Canvas;
import android.os.Handler;
import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.Executor;

/* renamed from: X.0cN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10070cN extends AbstractC29511bZ implements C1Hd {
    public final int $t;
    public final Object A00;
    public final Object A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C10070cN(C28K c28k, C28S c28s, int i) {
        super(0);
        this.$t = i;
        switch (i) {
            case 2:
            case 4:
            case 5:
                this.A00 = c28k;
                this.A01 = c28s;
                break;
            case 3:
            default:
                this.A00 = c28s;
                this.A01 = c28k;
                break;
        }
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ Object ABD() {
        switch (this.$t) {
            case 0:
                ((C442129r) this.A01).A00((C442229s) this.A00);
                return C2RN.A00;
            case 1:
                try {
                    super/*android.widget.ImageView*/.onDraw((Canvas) this.A00);
                } catch (RuntimeException e) {
                    C29E c29e = (C29E) this.A01;
                    if (c29e.A05 != null) {
                        Context context = c29e.getContext();
                        C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.bridge.ReactContext");
                        C1HA.A04((C1H7) context).A42(new C15540mq(e.getMessage(), null, C1HA.A01(c29e), c29e.getId(), 1, 0, 0, 0, 0));
                    }
                }
                return C2RN.A00;
            case 2:
                Map map = (Map) ((C28K) this.A00).A01.getValue();
                C28S c28s = (C28S) this.A01;
                LinkedHashMap linkedHashMap = new LinkedHashMap(AbstractC35561mT.A06(map.size()));
                for (Map.Entry entry : map.entrySet()) {
                    Object key = entry.getKey();
                    C39171tE c39171tE = (C39171tE) entry.getValue();
                    C28U c28u = c28s.A05;
                    C39651u3 c39651u3A00 = c28u.A00();
                    C39961ub c39961ub = (C39961ub) c28u.A07.getValue();
                    Executor executor = ((C433025q) c28s.A04).A02;
                    linkedHashMap.put(key, new C39211tI(c39171tE, c39961ub, c28s.A02, c39651u3A00, executor, executor));
                }
                return new AnonymousClass104(linkedHashMap);
            case 3:
                return C13880jg.A00;
            case 4:
                C39171tE c39171tE2 = (C39171tE) ((C28K) this.A00).A03.getValue();
                C28S c28s2 = (C28S) this.A01;
                C28U c28u2 = c28s2.A05;
                C39651u3 c39651u3A002 = c28u2.A00();
                C39961ub c39961ub2 = (C39961ub) c28u2.A07.getValue();
                Executor executor2 = ((C433025q) c28s2.A04).A02;
                return new C39211tI(c39171tE2, c39961ub2, c28s2.A02, c39651u3A002, executor2, executor2);
            case 5:
                C39171tE c39171tE3 = (C39171tE) ((C28K) this.A00).A05.getValue();
                C28S c28s3 = (C28S) this.A01;
                C28U c28u3 = c28s3.A05;
                C39651u3 c39651u3A003 = c28u3.A00();
                C39961ub c39961ub3 = (C39961ub) c28u3.A07.getValue();
                Executor executor3 = ((C433025q) c28s3.A04).A02;
                return new C39211tI(c39171tE3, c39961ub3, c28s3.A02, c39651u3A003, executor3, executor3);
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                AnonymousClass208 anonymousClass208A04 = C1HA.A04((C1H7) this.A00);
                View view = (View) this.A01;
                anonymousClass208A04.A42(new C15510mn(C1HA.A01(view), view.getId()));
                return C2RN.A00;
            case 7:
                AnonymousClass208 anonymousClass208A042 = C1HA.A04((C1H7) this.A00);
                View view2 = (View) this.A01;
                anonymousClass208A042.A42(new C15520mo(C1HA.A01(view2), view2.getId()));
                return C2RN.A00;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                InterfaceC430624r interfaceC430624r = ((C429223z) this.A01).A02;
                if (interfaceC430624r == null) {
                    throw new IllegalStateException("onRequestClose callback must be set if back key is expected to close the modal");
                }
                C24S c24s = (C24S) interfaceC430624r;
                c24s.A01.A42(new C24Y(C1HA.A00(c24s.A00), c24s.A02.getId()));
                return C2RN.A00;
            case 9:
                Context applicationContext = ((Context) this.A00).getApplicationContext();
                C12060fs.A0L(applicationContext);
                return new C1TO(applicationContext, (Handler) this.A01);
            case 10:
                return ((C2O1) this.A01).ABE(this.A00);
            default:
                return ((C0u2) this.A01).A04.getPackageManager().getPackageInfo(((Context) this.A00).getPackageName(), 0);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C10070cN(Object obj, int i, Object obj2) {
        super(0);
        this.$t = i;
        this.A00 = obj;
        this.A01 = obj2;
    }
}
