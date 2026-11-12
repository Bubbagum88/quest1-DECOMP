package X;

import android.app.Activity;
import android.app.Application;
import android.os.Build;
import android.os.HandlerThread;
import android.util.Log;
import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.runtime.ReactHostImpl;
import com.oculus.quickpromotion.fetcher.OCQuickPromotionFetcher;
import com.oculus.spatializer.client.common.SpatializerClientNativeUtils;
import java.util.LinkedHashMap;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;

/* renamed from: X.0ri, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17940ri extends AbstractC29511bZ implements C1Hd {
    public final int $t;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C17940ri(int i) {
        super(0);
        this.$t = i;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ Object ABD() throws NoSuchMethodException, ClassNotFoundException, SecurityException {
        boolean z;
        switch (this.$t) {
            case 0:
                return AbstractC19650vI.A00().toString();
            case 1:
                Application application = AnonymousClass101.A00;
                String packageName = application != null ? application.getPackageName() : null;
                if ("com.oculus.android.uitoolbox".equals(packageName) || "com.oculus.uiscreenshots".equals(packageName)) {
                    String str = Build.TYPE;
                    if ("userdebug".equals(str) || "eng".equals(str)) {
                        z = true;
                    }
                    return Boolean.valueOf(z);
                }
                z = false;
                return Boolean.valueOf(z);
            case 2:
                return new C12Y((AbstractC218810a) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0C), (C227213z) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0S), (AnonymousClass140) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0T), (OCQuickPromotionFetcher) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0U));
            case 3:
                return AbstractC24151Ay.A00();
            case 4:
            case 12:
                return C12890hc.A00;
            case 5:
                EnumC24011Aj[] enumC24011AjArrValues = EnumC24011Aj.values();
                int iA06 = AbstractC35561mT.A06(enumC24011AjArrValues.length);
                if (iA06 < 16) {
                    iA06 = 16;
                }
                LinkedHashMap linkedHashMap = new LinkedHashMap(iA06);
                for (EnumC24011Aj enumC24011Aj : enumC24011AjArrValues) {
                    linkedHashMap.put(enumC24011Aj._serverValue, enumC24011Aj);
                }
                return linkedHashMap;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return new C1IW();
            case 7:
                return Build.TYPE.equals("userdebug") ? C10N.A00("debug.perf_lab.test_info") : "";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return Integer.valueOf(View.MeasureSpec.makeMeasureSpec(0, 0));
            case 9:
                HandlerThread handlerThread = new HandlerThread("SpatializerClientBind");
                handlerThread.start();
                return handlerThread.getLooper();
            case 10:
                return new SpatializerClientNativeUtils();
            case 11:
                ReactHostImpl reactHostImpl = C12P.A02;
                if (reactHostImpl != null) {
                    return reactHostImpl.bridgelessReactContextRef.A01();
                }
                return null;
            case 13:
                return true;
            case 14:
                z = false;
                try {
                    Class.forName("horizonos.view.VolumetricWindowToken");
                    Class.forName("horizonos.app.volumetricwindow.VolumetricWindowManager");
                    Class.forName("horizonos.app.ActivityExt").getDeclaredMethod("getVolumetricWindowToken", Activity.class);
                    z = true;
                } catch (Exception e) {
                    Log.e(AbstractC28071Xp.A0D, "Failed to load HorizonOS classes, falling back to displayId only mode", e);
                }
                return Boolean.valueOf(z);
            case 15:
                return Executors.newSingleThreadExecutor(new ThreadFactory() { // from class: X.0cP
                    @Override // java.util.concurrent.ThreadFactory
                    public final Thread newThread(Runnable runnable) {
                        return new Thread(runnable, "WM.crash-guard");
                    }
                });
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                return Executors.newFixedThreadPool(Math.max(2, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4)), new ThreadFactoryC30261ct(0));
            default:
                return null;
        }
    }
}
