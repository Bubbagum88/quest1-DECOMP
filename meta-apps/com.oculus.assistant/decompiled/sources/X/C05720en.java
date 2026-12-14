package X;

import android.util.Log;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.redex.IDxSCallbackShape5S0200000_1;
import java.io.BufferedOutputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;

/* renamed from: X.0en, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05720en {
    public RunnableC06260gF A00;
    public DataOutputStream A01;
    public DataOutputStream A02;
    public FileOutputStream A03;
    public FileOutputStream A04;
    public String A05 = OacrConstants.AUTO_SPEECH_DOMAIN;
    public final Object A08 = new Object();
    public final C05340dn A06 = new C05340dn("MicDataLogger");
    public final InterfaceC09050oX A07 = new InterfaceC09050oX() { // from class: X.0el
        @Override // X.InterfaceC09050oX
        public final boolean A5m() {
            C05720en c05720en = C05720en.this;
            synchronized (c05720en.A08) {
                File A01 = C06530gn.A01(c05720en.A05, ".pcm");
                File A012 = C06530gn.A01(c05720en.A05, ".index");
                Log.d("MicDataLogger", AnonymousClass002.A02("Recording mic input to: ", A01.getAbsolutePath()));
                try {
                    if (!A01.getParentFile().isDirectory()) {
                        A01.getParentFile().mkdirs();
                    }
                    FileOutputStream fileOutputStream = new FileOutputStream(A01);
                    c05720en.A03 = fileOutputStream;
                    c05720en.A01 = new DataOutputStream(new BufferedOutputStream(fileOutputStream));
                    FileOutputStream fileOutputStream2 = new FileOutputStream(A012);
                    c05720en.A04 = fileOutputStream2;
                    c05720en.A02 = new DataOutputStream(new BufferedOutputStream(fileOutputStream2));
                    C05340dn c05340dn = c05720en.A06;
                    c05340dn.A00.post(new RunnableC05350do(new IDxSCallbackShape5S0200000_1(c05340dn, 0, new InterfaceC05370dq() { // from class: X.0in
                        @Override // X.InterfaceC05370dq
                        public final /* bridge */ /* synthetic */ void A5o(Object obj, String str) {
                            throw AnonymousClass000.A0B("onRecordingStarted");
                        }
                    }), c05340dn));
                } catch (IOException e) {
                    Log.e("MicDataLogger", e.getMessage(), e);
                    C05720en.A00(c05720en);
                }
            }
            return false;
        }
    };

    public static void A00(C05720en c05720en) {
        synchronized (c05720en.A08) {
            try {
                DataOutputStream dataOutputStream = c05720en.A01;
                if (dataOutputStream != null) {
                    dataOutputStream.flush();
                }
                DataOutputStream dataOutputStream2 = c05720en.A02;
                if (dataOutputStream2 != null) {
                    dataOutputStream2.writeInt(0);
                    c05720en.A02.flush();
                }
                FileOutputStream fileOutputStream = c05720en.A03;
                if (fileOutputStream != null) {
                    fileOutputStream.close();
                }
                if (c05720en.A04 != null) {
                    c05720en.A03.close();
                }
                Log.d("MicDataLogger", AnonymousClass002.A02("Finished writing ", c05720en.A05));
            } catch (IOException e) {
                Log.e("MicDataLogger", e.getMessage(), e);
            }
            c05720en.A01 = null;
            c05720en.A03 = null;
            c05720en.A04 = null;
            c05720en.A02 = null;
        }
    }
}
