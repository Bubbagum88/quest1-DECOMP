package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.io.File;
import java.io.FilenameFilter;
import java.nio.ByteBuffer;
import java.util.Set;

/* renamed from: X.0x0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12110x0 extends C0xG {
    public final C0h4 A01;
    public final String A02;
    public final String A03;
    public final Set A05 = C0S9.A0n();
    public final Set A04 = C0S9.A0n();
    public C11880wP A00 = null;

    @Override // X.C0xG
    public final String getDataDirPath() {
        return OacrConstants.AUTO_SPEECH_DOMAIN;
    }

    @Override // X.C0xG
    public final boolean isFetchNeeded() {
        return false;
    }

    @Override // X.C0xG
    public final boolean isValid() {
        return true;
    }

    @Override // X.C0xG
    public final boolean tryUpdateConfigsSynchronously(int i) {
        return false;
    }

    /* JADX WARN: Type inference failed for: r0v9, types: [X.0wP] */
    @Override // X.C0xG
    public final AbstractC11870wO getLatestHandle() {
        StringBuilder A0L;
        String str;
        if (this.A00 == null) {
            String str2 = this.A03;
            if (str2.isEmpty() || str2.equals("0")) {
                A0L = AnonymousClass000.A0L();
                A0L.append(this.A02);
                str = "sessionless.data/";
            } else {
                A0L = AnonymousClass000.A0L();
                A0L.append(this.A02);
                A0L.append(str2);
                str = ".data/";
            }
            File[] listFiles = new File(AnonymousClass000.A0G(str, A0L)).listFiles(new FilenameFilter() { // from class: X.0xk
                @Override // java.io.FilenameFilter
                public final boolean accept(File file, String str3) {
                    return str3.endsWith(".mctable");
                }
            });
            final String str3 = OacrConstants.AUTO_SPEECH_DOMAIN;
            if (listFiles != null) {
                int i = -1;
                for (File file : listFiles) {
                    try {
                        int parseInt = Integer.parseInt(file.getName().substring(0, r1.length() - 8));
                        if (parseInt > i) {
                            str3 = file.getAbsolutePath();
                            i = parseInt;
                        }
                    } catch (NumberFormatException unused) {
                    }
                }
            }
            if (!str3.isEmpty()) {
                this.A00 = new AbstractC11870wO(str3) { // from class: X.0wP
                    public final String A00;

                    @Override // X.AbstractC11870wO
                    public final ByteBuffer getJavaByteBuffer() {
                        return A00(this.A00);
                    }

                    {
                        this.A00 = str3;
                    }
                };
            }
        }
        return this.A00;
    }

    @Override // X.C0xG
    public final C0Pj getOrCreateOverridesTable() {
        C0xC c0xC = C0xC.A09;
        new File(AnonymousClass002.A02(this.A02, "mc_overrides.json"));
        return c0xC;
    }

    @Override // X.C0xG
    public final void logExposure(String str, String str2, String str3) {
        this.A04.add(new C0xu(str, str2, str3));
    }

    @Override // X.C0xG
    public final boolean updateConfigs(C12220xe c12220xe) {
        C0LX.A0H("MobileConfigJavaManager", "updateConfigs(options)");
        return false;
    }

    public C12110x0(C0h4 c0h4, File file, String str) {
        this.A02 = AnonymousClass002.A02(file.getAbsolutePath(), "/mobileconfig/");
        this.A03 = str;
        this.A01 = c0h4;
    }

    @Override // X.C0xG
    public final String syncFetchReason() {
        return "MobileConfigJavaManager: No sync fetch was needed";
    }
}
