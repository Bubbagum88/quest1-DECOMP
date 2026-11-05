package kotlin;

import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import java.io.File;
import java.io.FilenameFilter;
import java.nio.ByteBuffer;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1h4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1h4 extends C1hF {
    public C1fI A00;

    @Override // kotlin.C1hF
    public final String getDataDirPath() {
        return "";
    }

    @Override // kotlin.C1hF
    public final String getParamsHashForPackage(String str) {
        return "";
    }

    @Override // kotlin.C1hF
    public final boolean isConsistencyLoggingNeeded(EnumC08851hb enumC08851hb) {
        return false;
    }

    @Override // kotlin.C1hF
    public final boolean isValid() {
        return true;
    }

    @Override // kotlin.C1hF
    public final void logConfigs(String str, EnumC08851hb enumC08851hb, Map<String, String> map) {
    }

    @Override // kotlin.C1hF
    public final boolean registerConfigChangeListener(MobileConfigCxxChangeListener mobileConfigCxxChangeListener) {
        return false;
    }

    /* JADX WARN: Type inference failed for: r0v7, types: [X.1fI] */
    @Override // kotlin.C1hF
    public final C1fA getLatestHandle() throws NumberFormatException {
        if (this.A00 == null) {
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append((String) null);
            File[] fileArrListFiles = AnonymousClass000.A0D(AnonymousClass000.A0U("sessionless.data/", sbA0b)).listFiles(new FilenameFilter() { // from class: X.1iX
                @Override // java.io.FilenameFilter
                public final boolean accept(File file, String str) {
                    return str.endsWith(".mctable");
                }
            });
            final String absolutePath = "";
            if (fileArrListFiles != null) {
                int i = -1;
                for (File file : fileArrListFiles) {
                    try {
                        int i2 = Integer.parseInt(file.getName().substring(0, r1.length() - 8));
                        if (i2 > i) {
                            absolutePath = file.getAbsolutePath();
                            i = i2;
                        }
                    } catch (NumberFormatException unused) {
                    }
                }
            }
            if (!absolutePath.isEmpty()) {
                this.A00 = new C1fA(absolutePath) { // from class: X.1fI
                    public final String A00;

                    @Override // kotlin.C1fA
                    public final ByteBuffer getJavaByteBuffer() {
                        return A00(this.A00);
                    }

                    {
                        this.A00 = absolutePath;
                    }
                };
            }
        }
        return this.A00;
    }

    @Override // kotlin.C1hF
    @Nullable
    public final C0Vi getOrCreateOverridesTable() {
        C1gA c1gA = C1gA.A09;
        new File(C003303x.A02(null, "mc_overrides.json"));
        return c1gA;
    }

    @Override // kotlin.C1hF
    public final void logExposure(final String str, final String str2, final String str3) {
        new Object(str, str2, str3) { // from class: X.1iO
            public final String A00;
            public final String A01;
            public final String A02;

            {
                this.A01 = str;
                this.A00 = str2;
                this.A02 = str3;
            }
        };
        throw new NullPointerException("add");
    }

    @Override // kotlin.C1hF
    public final boolean updateConfigs(C1iB c1iB) {
        C0Qr.A0E("MobileConfigJavaManager", "updateConfigs(options)");
        return false;
    }

    @Override // kotlin.C1hF
    public final String syncFetchReason() {
        return "MobileConfigJavaManager: No sync fetch was needed";
    }
}
