package X;

import android.text.TextUtils;
import android.util.Log;
import com.facebook.redex.IDxComparatorShape8S0000000_1;
import com.facebook.redex.IDxSCallbackShape5S0200000_1;
import java.io.File;
import java.util.Arrays;

/* renamed from: X.0em, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05710em implements InterfaceC09050oX {
    public String A00;
    public final /* synthetic */ C05720en A01;

    public C05710em(C05720en c05720en, String str) {
        this.A01 = c05720en;
        this.A00 = str;
    }

    @Override // X.InterfaceC09050oX
    public final boolean A5m() {
        C05720en c05720en = this.A01;
        C05720en.A00(c05720en);
        String str = this.A00;
        if (!TextUtils.isEmpty(str)) {
            File A01 = C06530gn.A01(c05720en.A05, ".pcm");
            File A012 = C06530gn.A01(c05720en.A05, ".index");
            File file = new File(A012.getParentFile(), AnonymousClass002.A02(str, ".pcm"));
            File file2 = new File(A01.getParentFile(), AnonymousClass002.A02(str, ".index"));
            A01.renameTo(file);
            A012.renameTo(file2);
            Log.d("MicDataLogger", AnonymousClass002.A02("Recording renamed to ", file.getName()));
            File[] listFiles = C06530gn.A00().listFiles();
            Arrays.sort(listFiles, new IDxComparatorShape8S0000000_1(3));
            int length = listFiles.length - 200;
            for (int i = 0; i < length; i++) {
                listFiles[i].delete();
                C0LX.A0D(listFiles[i].getName(), "MicLogFile", "Removing log file %s");
            }
        }
        TextUtils.isEmpty(str);
        C05340dn c05340dn = c05720en.A06;
        c05340dn.A00.post(new RunnableC05350do(new IDxSCallbackShape5S0200000_1(c05340dn, 0, new InterfaceC05370dq() { // from class: X.0im
            @Override // X.InterfaceC05370dq
            public final /* bridge */ /* synthetic */ void A5o(Object obj, String str2) {
                throw AnonymousClass000.A0B("onRecordingStopped");
            }
        }), c05340dn));
        return true;
    }
}
