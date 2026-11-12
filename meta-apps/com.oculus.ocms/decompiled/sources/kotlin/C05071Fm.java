package kotlin;

import android.util.Pair;
import com.oculus.unifiedtelemetry.unifiedlogging.utils.SettingsManager;
import java.io.File;
import java.io.FilenameFilter;
import java.nio.ByteBuffer;
import java.util.Set;
import javax.annotation.Nullable;

/* renamed from: X.1Fm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05071Fm extends C0UX {
    public final int A01;
    public final String A02;
    public final String A03;
    public final Set<Pair<Long, C0PY>> A05 = C04780kz.A11();
    public final Set<C1G4> A04 = C04780kz.A11();
    public C0UY A00 = null;

    @Override // kotlin.C0PN
    public final void deleteOldUserData(int i) {
    }

    @Override // kotlin.C0PN
    public final String getDataDirPath() {
        return "";
    }

    @Override // kotlin.C0PN
    public final boolean isFetchNeeded() {
        return false;
    }

    @Override // kotlin.C0PN
    public final boolean isValid() {
        return true;
    }

    @Override // kotlin.C0PN
    public final boolean tryUpdateConfigsSynchronously(int i) {
        return false;
    }

    /* JADX WARN: Type inference failed for: r0v8, types: [X.0UY] */
    @Override // kotlin.C0PN
    public final C0PP getLatestHandle() throws NumberFormatException {
        StringBuilder sbA0U;
        String str;
        int i;
        if (this.A00 == null) {
            String str2 = this.A03;
            if (str2 == null || str2.isEmpty() || str2.equals(SettingsManager.DEFAULT_HW_DEVICE_ID)) {
                sbA0U = AnonymousClass000.A0U();
                sbA0U.append(this.A02);
                str = "sessionless.data/";
            } else {
                sbA0U = AnonymousClass000.A0U();
                sbA0U.append(this.A02);
                sbA0U.append(str2);
                str = ".data/";
            }
            File[] fileArrListFiles = C04790l0.A0d(AnonymousClass000.A0Q(str, sbA0U)).listFiles(new FilenameFilter() { // from class: X.1G9
                @Override // java.io.FilenameFilter
                public final boolean accept(File file, String str3) {
                    return str3.endsWith(".mctable");
                }
            });
            final String absolutePath = "";
            if (fileArrListFiles != null) {
                int i2 = -1;
                for (File file : fileArrListFiles) {
                    try {
                        i = Integer.parseInt(file.getName().substring(0, r1.length() - 8));
                    } catch (NumberFormatException unused) {
                        i = -1;
                    }
                    if (i > i2) {
                        absolutePath = file.getAbsolutePath();
                        i2 = i;
                    }
                }
            }
            if (!absolutePath.isEmpty()) {
                this.A00 = new C0PP(absolutePath) { // from class: X.0UY
                    public final String A00;

                    @Override // kotlin.C0PP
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

    @Override // kotlin.C0PN
    @Nullable
    public final InterfaceC01810Pe getOrCreateOverridesTable() {
        C05111Fw c05111Fw = C05111Fw.A09;
        new File(AnonymousClass008.A06(this.A02, "mc_overrides.json"));
        return c05111Fw;
    }

    @Override // kotlin.C0PN
    public final void logExposure(String str, String str2, String str3) {
        this.A04.add(new C1G4(str, str2, str3));
    }

    @Override // kotlin.C0PN
    public final boolean updateConfigs(C01820Pg c01820Pg) {
        C0LP.A0I("MobileConfigJavaManager", "updateConfigs(options)");
        return false;
    }

    public C05071Fm(File file, String str, int i) {
        this.A02 = AnonymousClass008.A06(file.getAbsolutePath(), "/mobileconfig/");
        this.A03 = str;
        this.A01 = i;
    }

    @Override // kotlin.C0PN
    public final String syncFetchReason() {
        return "MobileConfigJavaManager: No sync fetch was needed";
    }
}
