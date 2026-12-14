package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Parcel;
import java.io.File;

/* renamed from: X.03b, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03b extends AbstractC01050Ar {
    public final File A00;

    @Override // X.AbstractC01050Ar
    public final AbstractC05520dE A06(byte b) {
        return new C01060As(this, this);
    }

    @Override // X.AbstractC01050Ar
    public final byte[] A07() {
        byte[] marshall;
        File canonicalFile = this.A00.getCanonicalFile();
        Parcel obtain = Parcel.obtain();
        try {
            obtain.writeByte((byte) 2);
            obtain.writeString(canonicalFile.getPath());
            obtain.writeLong(canonicalFile.lastModified());
            Context context = this.A04;
            PackageManager packageManager = context.getPackageManager();
            int i = 0;
            if (packageManager != null) {
                try {
                    i = packageManager.getPackageInfo(context.getPackageName(), 0).versionCode;
                } catch (PackageManager.NameNotFoundException | RuntimeException unused) {
                }
            }
            obtain.writeInt(i);
            String str = context.getApplicationInfo().nativeLibraryDir;
            if (str == null) {
                obtain.writeByte((byte) 1);
                marshall = obtain.marshall();
            } else {
                File canonicalFile2 = new File(str).getCanonicalFile();
                if (canonicalFile2.exists()) {
                    obtain.writeByte((byte) 2);
                    obtain.writeString(canonicalFile2.getPath());
                    obtain.writeLong(canonicalFile2.lastModified());
                    marshall = obtain.marshall();
                } else {
                    obtain.writeByte((byte) 1);
                    marshall = obtain.marshall();
                }
            }
            return marshall;
        } finally {
            obtain.recycle();
        }
    }

    public C03b(Context context, String str, File file) {
        super(context, str);
        this.A00 = file;
    }
}
