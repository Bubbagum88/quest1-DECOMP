package X;

import android.content.Context;
import com.facebook.redex.IDxFCallbackShape12S0100000_1;
import com.facebook.redex.IDxFCallbackShape14S0000000_1;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.graphql.healthtech.HealthtechRevokeUserConsentMutationImpl;
import com.oculus.graphql.oculus.calls.XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData;
import java.util.function.Supplier;

/* renamed from: X.1Pt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16741Pt {
    public final C1W3 A00;
    public final Context A01;
    public final Supplier A02;
    public final Supplier A03;

    public static final C1R3 A00(C16741Pt c16741Pt) {
        Context context = c16741Pt.A01;
        Object obj = c16741Pt.A03.get();
        C0U5.A01(obj);
        return new C1R3(context, (C1Vf) obj, c16741Pt.A00, c16741Pt.A02);
    }

    public final ListenableFuture A01() {
        if (this.A00.A00.val$deviceConfigClient.internalGetString("healthtech_oculus:health_payer_project_name") == null) {
            return C001401u.A00;
        }
        C1R3 A00 = A00(this);
        long incrementAndGet = C1R3.A03.incrementAndGet();
        XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData = new XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData();
        C06910gm.A1J(String.valueOf(incrementAndGet), xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData);
        xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData.setDeviceSerial((String) A00.A02.get());
        C0IB build = new HealthtechRevokeUserConsentMutationImpl.Builder().setData(xOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData).build();
        SettableFuture settableFuture = new SettableFuture();
        A00.A00.fetch(build, new IDxFCallbackShape12S0100000_1(settableFuture, 1));
        IDxFCallbackShape14S0000000_1 iDxFCallbackShape14S0000000_1 = new IDxFCallbackShape14S0000000_1(1);
        settableFuture.addListener(new C0Xv(iDxFCallbackShape14S0000000_1, settableFuture), C0Xo.INSTANCE);
        return settableFuture;
    }

    public C16741Pt(Context context, C1W3 c1w3, Supplier supplier, Supplier supplier2) {
        this.A01 = context;
        this.A00 = c1w3;
        this.A03 = supplier;
        this.A02 = supplier2;
    }
}
