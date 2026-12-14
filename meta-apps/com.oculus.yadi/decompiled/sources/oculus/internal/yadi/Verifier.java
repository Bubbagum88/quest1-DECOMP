package oculus.internal.yadi;

import android.content.pm.PackageInfo;
import android.content.pm.PackageParser;
import android.content.pm.PackageUserState;
import com.oculus.os.yadi.RemoteResource;
import java.io.File;
import java.io.FileInputStream;
import java.nio.ByteBuffer;
import java.security.MessageDigest;
import java.util.Set;

/* loaded from: classes.dex */
class Verifier {

    /* renamed from: oculus.internal.yadi.Verifier$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$os$yadi$RemoteResource$HashType = new int[RemoteResource.HashType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$os$yadi$RemoteResource$HashType[RemoteResource.HashType.NONE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$os$yadi$RemoteResource$HashType[RemoteResource.HashType.SHA256.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    static boolean verifyContentDigest(File file, RemoteResource remoteResource) throws InstallException {
        MessageDigest messageDigest = null;
        try {
            int i = AnonymousClass1.$SwitchMap$com$oculus$os$yadi$RemoteResource$HashType[remoteResource.algorithm.ordinal()];
            if (i == 1) {
                return true;
            }
            if (i == 2) {
                messageDigest = MessageDigest.getInstance("SHA-256");
            }
            byte[] bArr = new byte[65536];
            FileInputStream fileInputStream = new FileInputStream(file);
            while (true) {
                try {
                    int read = fileInputStream.read(bArr);
                    if (read == -1) {
                        break;
                    }
                    messageDigest.update(bArr, 0, read);
                } finally {
                }
            }
            fileInputStream.close();
            byte[] digest = messageDigest.digest();
            byte[] bArr2 = new byte[remoteResource.digest.capacity()];
            ((ByteBuffer) remoteResource.digest.rewind()).get(bArr2);
            if (MessageDigest.isEqual(digest, bArr2)) {
                return true;
            }
            throw new InstallException("Hash mismatch", remoteResource, new DownloadException("Hash mismatch"));
        } catch (InstallException e) {
            throw e;
        } catch (Exception e2) {
            throw new InstallException("Error hashing file", remoteResource, e2);
        }
    }

    public static PackageInfo verifyPackageInfo(File file, RemoteResource remoteResource) throws InstallException {
        try {
            return getPackageInfo(file);
        } catch (Exception e) {
            throw new InstallException("Package verification failed", remoteResource, e);
        }
    }

    private static PackageInfo getPackageInfo(File file) throws PackageParser.PackageParserException {
        PackageParser.Package parsePackage = new PackageParser().parsePackage(file, 0);
        PackageParser.collectCertificates(parsePackage, false);
        return PackageParser.generatePackageInfo(parsePackage, (int[]) null, 794624, 0L, 0L, (Set) null, new PackageUserState());
    }
}
