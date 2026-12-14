package com.facebook.soloader;

import X.AnonymousClass001;
import X.AnonymousClass002;
import android.content.Context;
import android.os.Parcel;
import com.facebook.soloader.ExtractFromZipSoSource;
import com.facebook.soloader.UnpackingSoSource;
import java.io.File;
import java.io.IOException;
import java.util.zip.ZipEntry;

/* loaded from: classes.dex */
public class ApkSoSource extends ExtractFromZipSoSource {
    public static final byte APK_SO_SOURCE_SIGNATURE_VERSION = 2;
    public static final byte LIBS_DIR_DOESNT_EXIST = 1;
    public static final byte LIBS_DIR_DONT_CARE = 0;
    public static final byte LIBS_DIR_SNAPSHOT = 2;
    public static final int PREFER_ANDROID_LIBS_DIRECTORY = 1;
    public static final String TAG = "ApkSoSource";
    public final int mFlags;

    public class ApkUnpacker extends ExtractFromZipSoSource.ZipUnpacker {
        public final int mFlags;
        public final File mLibDir;

        public ApkUnpacker(ExtractFromZipSoSource extractFromZipSoSource) {
            super(extractFromZipSoSource);
            this.mLibDir = AnonymousClass002.A0d(ApkSoSource.this.mContext.getApplicationInfo().nativeLibraryDir);
            this.mFlags = ApkSoSource.this.mFlags;
        }

        @Override // com.facebook.soloader.ExtractFromZipSoSource.ZipUnpacker
        public boolean shouldExtract(ZipEntry zipEntry, String str) {
            zipEntry.getName();
            ApkSoSource apkSoSource = ApkSoSource.this;
            if (str.equals(apkSoSource.mCorruptedLib)) {
                apkSoSource.mCorruptedLib = null;
            } else if ((this.mFlags & 1) != 0) {
                File A0g = AnonymousClass001.A0g(this.mLibDir, str);
                try {
                    if (A0g.getCanonicalPath().startsWith(this.mLibDir.getCanonicalPath())) {
                        return (A0g.isFile() && A0g.length() == zipEntry.getSize()) ? false : true;
                    }
                    return false;
                } catch (IOException e) {
                    e.toString();
                    return false;
                }
            }
            return true;
        }
    }

    public ApkSoSource(Context context, File file, String str, int i) {
        super(context, str, file, "^lib/([^/]+)/([^/]+\\.so)$");
        this.mFlags = i;
    }

    @Override // com.facebook.soloader.UnpackingSoSource
    public byte[] getDepsBlock() {
        byte[] marshall;
        File canonicalFile = this.mZipFileName.getCanonicalFile();
        Parcel obtain = Parcel.obtain();
        try {
            obtain.writeByte((byte) 2);
            obtain.writeString(canonicalFile.getPath());
            obtain.writeLong(canonicalFile.lastModified());
            obtain.writeInt(SysUtil.getAppVersionCode(this.mContext));
            if ((this.mFlags & 1) == 0) {
                obtain.writeByte((byte) 0);
                marshall = obtain.marshall();
            } else {
                String str = this.mContext.getApplicationInfo().nativeLibraryDir;
                if (str == null) {
                    obtain.writeByte((byte) 1);
                    marshall = obtain.marshall();
                } else {
                    File canonicalFile2 = AnonymousClass002.A0d(str).getCanonicalFile();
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
            }
            return marshall;
        } finally {
            obtain.recycle();
        }
    }

    @Override // com.facebook.soloader.ExtractFromZipSoSource, com.facebook.soloader.UnpackingSoSource
    public UnpackingSoSource.Unpacker makeUnpacker(byte b) {
        return new ApkUnpacker(this);
    }

    public ApkSoSource(Context context, String str, int i) {
        this(context, AnonymousClass002.A0c(context), str, i);
    }
}
