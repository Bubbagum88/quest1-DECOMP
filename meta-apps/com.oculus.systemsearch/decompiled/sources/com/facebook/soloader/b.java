package com.facebook.soloader;

import android.content.Context;
import android.os.Parcel;
import android.util.Log;
import com.facebook.soloader.j;
import com.facebook.soloader.s;
import java.io.File;
import java.util.zip.ZipEntry;

/* loaded from: classes.dex */
public final class b extends j {
    final int a;

    protected class a extends j.b {
        private File e;
        private final int f;

        a(j jVar) {
            super(jVar);
            this.e = new File(b.this.g.getApplicationInfo().nativeLibraryDir);
            this.f = b.this.a;
        }

        @Override // com.facebook.soloader.j.b
        protected final boolean a(ZipEntry zipEntry, String str) {
            String str2;
            String name = zipEntry.getName();
            boolean z = true;
            if (str.equals(b.this.h)) {
                b.this.h = null;
                str2 = String.format("allowing consideration of corrupted lib %s", str);
            } else if ((this.f & 1) == 0) {
                str2 = "allowing consideration of " + name + ": self-extraction preferred";
            } else {
                File file = new File(this.e, str);
                if (file.isFile()) {
                    long length = file.length();
                    long size = zipEntry.getSize();
                    if (length != size) {
                        str2 = String.format("allowing consideration of %s: sysdir file length is %s, but the file is %s bytes long in the APK", file, Long.valueOf(length), Long.valueOf(size));
                    } else {
                        str2 = "not allowing consideration of " + name + ": deferring to libdir";
                        z = false;
                    }
                } else {
                    str2 = String.format("allowing considering of %s: %s not in system lib dir", name, str);
                }
            }
            Log.d("ApkSoSource", str2);
            return z;
        }
    }

    public b(Context context, File file, String str, int i) {
        super(context, str, file, "^lib/([^/]+)/([^/]+\\.so)$");
        this.a = i;
    }

    @Override // com.facebook.soloader.j, com.facebook.soloader.s
    protected final s.f a() {
        return new a(this);
    }

    @Override // com.facebook.soloader.s
    protected final byte[] b() {
        File canonicalFile = this.e.getCanonicalFile();
        Parcel obtain = Parcel.obtain();
        try {
            obtain.writeByte((byte) 2);
            obtain.writeString(canonicalFile.getPath());
            obtain.writeLong(canonicalFile.lastModified());
            obtain.writeInt(SysUtil.a(this.g));
            if ((this.a & 1) == 0) {
                obtain.writeByte((byte) 0);
                return obtain.marshall();
            }
            String str = this.g.getApplicationInfo().nativeLibraryDir;
            if (str == null) {
                obtain.writeByte((byte) 1);
                return obtain.marshall();
            }
            File canonicalFile2 = new File(str).getCanonicalFile();
            if (!canonicalFile2.exists()) {
                obtain.writeByte((byte) 1);
                return obtain.marshall();
            }
            obtain.writeByte((byte) 2);
            obtain.writeString(canonicalFile2.getPath());
            obtain.writeLong(canonicalFile2.lastModified());
            return obtain.marshall();
        } finally {
            obtain.recycle();
        }
    }
}
