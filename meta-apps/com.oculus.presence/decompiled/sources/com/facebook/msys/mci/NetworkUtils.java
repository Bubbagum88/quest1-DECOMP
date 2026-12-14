package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0SO;
import X.C0Sc;
import android.util.Pair;
import com.facebook.msys.mci.DataTask;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.UrlResponse;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.apache.http.Header;

/* loaded from: classes.dex */
public class NetworkUtils {
    public static native String getMqttSandboxDomain();

    public static native String getSandboxDomain();

    public static native synchronized void setMqttSandboxDomain(String str);

    public static native synchronized void setSandboxDomain(String str);

    public static void markDataTaskCompleted(final DataTask dataTask, final NetworkSession networkSession, final UrlResponse urlResponse, final String str, final byte[] bArr, final File file, final IOException iOException, final boolean z) {
        AnonymousClass002.A1A(new C0SO() { // from class: X.0fg
            public static final String __redex_internal_original_name = "NetworkUtils$1";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("markDataTaskCompleted");
            }

            @Override // java.lang.Runnable
            public final void run() {
                File file2;
                DataTask dataTask2 = DataTask.this;
                String str2 = dataTask2.mTaskCategory;
                String str3 = dataTask2.mTaskIdentifier;
                int i = dataTask2.mTaskType;
                try {
                    try {
                        NetworkSession networkSession2 = networkSession;
                        UrlResponse urlResponse2 = urlResponse;
                        byte[] bArr2 = bArr;
                        file2 = file;
                        networkSession2.markDataTaskAsCompletedCallback(str2, str3, i, urlResponse2, bArr2, file2 != null ? file2.getCanonicalPath() : null, iOException, z);
                    } catch (IOException e) {
                        C0Ki.A04(str, "IOException while executing markDataTaskCompleted", e);
                        networkSession.markDataTaskAsCompletedCallback(str2, str3, i, urlResponse, bArr, null, e, z);
                        file2 = file;
                    }
                    if (file2 != null) {
                        file2.delete();
                    }
                } catch (Throwable th) {
                    File file3 = file;
                    if (file3 != null) {
                        file3.delete();
                    }
                    throw th;
                }
            }
        });
    }

    static {
        C0Sc.A00();
    }

    public static Map flattenHeaders(Map map) {
        HashMap A11 = AnonymousClass001.A11();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (A17.getKey() != null) {
                List list = (List) A17.getValue();
                if (list.size() == 1) {
                    A11.put(A17.getKey(), ((List) A17.getValue()).get(0));
                } else if (list.size() > 1) {
                    StringBuilder A0V = AnonymousClass003.A0V(list.size() << 4);
                    for (int i = 1; i < list.size(); i++) {
                        A0V.append(',');
                        A0V.append(AnonymousClass002.A0t(list, i));
                    }
                    A11.put(A17.getKey(), A0V.toString());
                }
            }
        }
        return A11;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static Pair httpHeaderMapToKeysAndValues(Map map) {
        String[] strArr = new String[map.size()];
        String[] strArr2 = new String[map.size()];
        Iterator A12 = AnonymousClass000.A12(map);
        int i = 0;
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            strArr[i] = A17.getKey();
            strArr2[i] = A17.getValue();
            i++;
        }
        return new Pair(strArr, strArr2);
    }

    public static UrlResponse newErrorURLResponse(UrlRequest urlRequest) {
        return new UrlResponse(urlRequest, 0, AnonymousClass001.A11());
    }

    public static Map flattenHeaders(Header[] headerArr) {
        HashMap A11 = AnonymousClass001.A11();
        for (Header header : headerArr) {
            A11.put(header.getName(), header.getValue());
        }
        return A11;
    }
}
