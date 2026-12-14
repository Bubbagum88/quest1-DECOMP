package X;

import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ExecutorService;

/* renamed from: X.0x1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12120x1 implements MobileConfigCxxChangeListener {
    public ExecutorService A01 = null;
    public Map A00 = AnonymousClass000.A0T();

    public final synchronized void A00(String[] strArr) {
        int length;
        Map map = this.A00;
        if (map.containsKey(-2)) {
            Iterator A0T = C0SA.A0T((Map) map.get(-2));
            if (A0T.hasNext()) {
                A0T.next();
                throw AnonymousClass000.A0B("listenerV2");
            }
        }
        if (strArr != null && (length = strArr.length) != 0) {
            int i = 0;
            do {
                String str = strArr[i];
                try {
                    int parseInt = Integer.parseInt(str);
                    if (map.containsKey(Integer.valueOf(parseInt))) {
                        Iterator A0T2 = C0SA.A0T((Map) map.get(Integer.valueOf(parseInt)));
                        if (A0T2.hasNext()) {
                            A0T2.next();
                            throw AnonymousClass000.A0B("listenerV2");
                        }
                    }
                    if (map.containsKey(-1)) {
                        Iterator A0T3 = C0SA.A0T((Map) map.get(-1));
                        if (A0T3.hasNext()) {
                            A0T3.next();
                            throw AnonymousClass000.A0B("listenerV2");
                        }
                    }
                } catch (NumberFormatException e) {
                    C0LX.A01(C12120x1.class, str, e.toString(), "Invalid config key: %s, exception: %s");
                }
                i++;
            } while (i < length);
        }
    }

    @Override // com.facebook.mobileconfig.MobileConfigCxxChangeListener
    public final synchronized void onConfigChanged(final String[] strArr) {
        ExecutorService executorService = this.A01;
        if (executorService == null) {
            A00(strArr);
        } else {
            executorService.execute(new Runnable() { // from class: X.0xm
                public static final String __redex_internal_original_name = "MobileConfigChangeRegistryBase$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C12120x1.this.A00(strArr);
                }
            });
        }
    }
}
