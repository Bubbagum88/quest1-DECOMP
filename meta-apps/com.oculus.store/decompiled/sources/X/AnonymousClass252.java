package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.appmanager.info.model.InstallerResult;

/* renamed from: X.252, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass252 implements C1SJ {
    public final int $t;
    public final Object A00;

    public AnonymousClass252(Promise promise, int i) {
        this.$t = i;
        this.A00 = promise;
    }

    @Override // X.C1SJ
    public final void AEs(InstallerResult installerResult) {
        int i = this.$t;
        C12060fs.A0P(installerResult, 0);
        Integer num = installerResult.A01;
        switch (i) {
            case 0:
                if (num != null) {
                    WritableNativeMap writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putString("packageName", installerResult.A03);
                    ((Promise) this.A00).reject(new Exception(AbstractC232116m.A01(num)), writableNativeMap);
                    return;
                }
                break;
            case 1:
                if (num != null) {
                    WritableNativeMap writableNativeMap2 = new WritableNativeMap();
                    writableNativeMap2.putString("packageName", installerResult.A03);
                    ((Promise) this.A00).reject(new Exception(AbstractC232116m.A01(num)), writableNativeMap2);
                    return;
                }
                break;
            case 2:
                if (num != null) {
                    WritableNativeMap writableNativeMap3 = new WritableNativeMap();
                    writableNativeMap3.putString("packageName", installerResult.A03);
                    ((Promise) this.A00).reject(new Exception(AbstractC232116m.A01(num)), writableNativeMap3);
                    return;
                }
                break;
            case 3:
                if (num != null) {
                    WritableNativeMap writableNativeMap4 = new WritableNativeMap();
                    writableNativeMap4.putString("packageName", installerResult.A03);
                    ((Promise) this.A00).reject(new Exception(AbstractC232116m.A01(num)), writableNativeMap4);
                    return;
                }
                break;
            case 4:
                if (num != null) {
                    WritableNativeMap writableNativeMap5 = new WritableNativeMap();
                    writableNativeMap5.putString("packageName", installerResult.A03);
                    ((Promise) this.A00).reject(new Exception(AbstractC232116m.A01(num)), writableNativeMap5);
                    return;
                }
                break;
            case 5:
                if (num != null) {
                    WritableNativeMap writableNativeMap6 = new WritableNativeMap();
                    writableNativeMap6.putString("packageName", installerResult.A03);
                    ((Promise) this.A00).reject(new Exception(AbstractC232116m.A01(num)), writableNativeMap6);
                    return;
                }
                break;
            default:
                if (num != null) {
                    WritableNativeMap writableNativeMap7 = new WritableNativeMap();
                    writableNativeMap7.putString("packageName", installerResult.A03);
                    ((Promise) this.A00).reject(new Exception(AbstractC232116m.A01(num)), writableNativeMap7);
                    return;
                }
                break;
        }
        ((Promise) this.A00).resolve(null);
    }
}
