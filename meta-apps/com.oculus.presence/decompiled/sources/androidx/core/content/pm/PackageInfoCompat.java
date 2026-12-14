package androidx.core.content.pm;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.content.pm.SigningInfo;
import androidx.compose.runtime.SlotTableKt;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class PackageInfoCompat {
    public static boolean byteArrayContains(byte[][] bArr, byte[] bArr2) {
        for (byte[] bArr3 : bArr) {
            if (Arrays.equals(bArr2, bArr3)) {
                return true;
            }
        }
        return false;
    }

    public class Api28Impl {
        public static Signature[] getApkContentsSigners(SigningInfo signingInfo) {
            return signingInfo.getApkContentsSigners();
        }

        public static Signature[] getSigningCertificateHistory(SigningInfo signingInfo) {
            return signingInfo.getSigningCertificateHistory();
        }

        public static boolean hasMultipleSigners(SigningInfo signingInfo) {
            return signingInfo.hasMultipleSigners();
        }

        public static boolean hasSigningCertificate(PackageManager packageManager, String str, byte[] bArr, int i) {
            return packageManager.hasSigningCertificate(str, bArr, i);
        }
    }

    public static byte[] computeSHA256Digest(byte[] bArr) {
        try {
            return MessageDigest.getInstance("SHA256").digest(bArr);
        } catch (NoSuchAlgorithmException e) {
            throw AnonymousClass002.A0o("Device doesn't support SHA256 cert checking", e);
        }
    }

    public static List getSignatures(PackageManager packageManager, String str) {
        SigningInfo signingInfo = packageManager.getPackageInfo(str, SlotTableKt.Mark_Mask).signingInfo;
        Signature[] apkContentsSigners = signingInfo.hasMultipleSigners() ? signingInfo.getApkContentsSigners() : signingInfo.getSigningCertificateHistory();
        return apkContentsSigners == null ? Collections.emptyList() : Arrays.asList(apkContentsSigners);
    }

    public static long getLongVersionCode(PackageInfo packageInfo) {
        return packageInfo.getLongVersionCode();
    }

    public static boolean hasSignatures(PackageManager packageManager, String str, Map map, boolean z) {
        boolean contains;
        String A0j;
        String str2;
        if (!map.isEmpty()) {
            Set<byte[]> keySet = map.keySet();
            Iterator it = keySet.iterator();
            while (true) {
                if (!it.hasNext()) {
                    List signatures = getSignatures(packageManager, str);
                    if (!z) {
                        for (byte[] bArr : keySet) {
                            if (!packageManager.hasSigningCertificate(str, bArr, AnonymousClass001.A07(map.get(bArr)))) {
                                return false;
                            }
                        }
                    } else if (signatures.size() != 0 && map.size() <= signatures.size() && map.size() == signatures.size()) {
                        byte[][] bArr2 = null;
                        if (map.containsValue(1)) {
                            bArr2 = new byte[signatures.size()][];
                            for (int i = 0; i < signatures.size(); i++) {
                                bArr2[i] = computeSHA256Digest(((Signature) signatures.get(i)).toByteArray());
                            }
                        }
                        Iterator it2 = keySet.iterator();
                        if (it2.hasNext()) {
                            byte[] bArr3 = (byte[]) it2.next();
                            Number number = (Number) map.get(bArr3);
                            int intValue = number.intValue();
                            if (intValue == 0) {
                                contains = signatures.contains(new Signature(bArr3));
                            } else if (intValue == 1) {
                                contains = byteArrayContains(bArr2, bArr3);
                            } else {
                                A0j = AnonymousClass000.A0j(number, AnonymousClass000.A0n("Unsupported certificate type "));
                            }
                            if (!contains) {
                                return false;
                            }
                        }
                    }
                    return true;
                }
                Object next = it.next();
                if (next == null) {
                    str2 = "Cert byte array cannot be null when verifying ";
                    break;
                }
                Number number2 = (Number) map.get(next);
                if (number2 == null) {
                    str2 = "Type must be specified for cert when verifying ";
                    break;
                }
                int intValue2 = number2.intValue();
                if (intValue2 != 0 && intValue2 != 1) {
                    StringBuilder A0n = AnonymousClass000.A0n("Unsupported certificate type ");
                    A0n.append(number2);
                    A0n.append(" when verifying ");
                    A0j = AnonymousClass000.A0k(str, A0n);
                    break;
                }
            }
            A0j = AnonymousClass000.A0k(str, AnonymousClass000.A0n(str2));
            throw AnonymousClass000.A0X(A0j);
        }
        return false;
    }
}
