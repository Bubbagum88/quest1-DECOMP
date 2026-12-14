package com.facebook.msys.mci;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;
import kotlin.C1Ql;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class UrlResponse {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static native NativeHolder initNativeHolder(UrlRequest urlRequest, int i, String[] strArr, String[] strArr2);

    static {
        C1Ql.A00();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public UrlResponse(UrlRequest urlRequest, int i, Map<String, String> map) {
        String[] strArr = new String[map.size()];
        String[] strArr2 = new String[map.size()];
        Iterator A0t = AnonymousClass001.A0t(map);
        int i2 = 0;
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            strArr[i2] = A0w.getKey();
            strArr2[i2] = A0w.getValue();
            i2++;
        }
        Pair A09 = C1Gf.A09(strArr, strArr2);
        this.mNativeHolder = initNativeHolder(urlRequest, i, (String[]) A09.first, (String[]) A09.second);
    }
}
