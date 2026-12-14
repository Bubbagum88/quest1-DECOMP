package com.facebook.soloader;

import android.content.Context;
import android.os.Parcel;
import com.facebook.soloader.ExtractFromZipSoSource;
import com.facebook.soloader.UnpackingSoSource;
import java.io.File;
import java.io.IOException;

/* loaded from: classes.dex */
public class ApkSoSource extends ExtractFromZipSoSource {
    public final int mFlags;

    public class ApkUnpacker extends ExtractFromZipSoSource.ZipUnpacker {
        public final int mFlags;
        public final File mLibDir;

        public ApkUnpacker(ExtractFromZipSoSource extractFromZipSoSource) throws IOException {
            super(extractFromZipSoSource);
            this.mLibDir = new File(ApkSoSource.this.mContext.getApplicationInfo().nativeLibraryDir);
            this.mFlags = ApkSoSource.this.mFlags;
        }

        /* JADX WARN: Removed duplicated region for block: B:17:0x007d  */
        @Override // com.facebook.soloader.ExtractFromZipSoSource.ZipUnpacker
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public boolean shouldExtract(java.util.zip.ZipEntry r12, java.lang.String r13) {
            /*
                r11 = this;
                java.lang.String r8 = r12.getName()
                com.facebook.soloader.ApkSoSource r1 = com.facebook.soloader.ApkSoSource.this
                java.lang.String r0 = r1.mCorruptedLib
                boolean r0 = r13.equals(r0)
                r10 = 0
                r6 = 1
                if (r0 == 0) goto L23
                r0 = 0
                r1.mCorruptedLib = r0
                java.lang.Object[] r1 = new java.lang.Object[r6]
                r1[r10] = r13
                java.lang.String r0 = "allowing consideration of corrupted lib %s"
                java.lang.String r2 = java.lang.String.format(r0, r1)
            L1d:
                java.lang.String r0 = "ApkSoSource"
                android.util.Log.d(r0, r2)
                return r6
            L23:
                int r0 = r11.mFlags
                r0 = r0 & r6
                if (r0 != 0) goto L3f
                java.lang.StringBuilder r1 = new java.lang.StringBuilder
                r1.<init>()
                java.lang.String r0 = "allowing consideration of "
                r1.append(r0)
                r1.append(r8)
                java.lang.String r0 = ": self-extraction preferred"
                r1.append(r0)
                java.lang.String r2 = r1.toString()
                goto L1d
            L3f:
                java.io.File r0 = r11.mLibDir
                java.io.File r9 = new java.io.File
                r9.<init>(r0, r13)
                r1 = 3
                r7 = 2
                java.lang.String r2 = r9.getCanonicalPath()     // Catch: java.io.IOException -> L67
                java.lang.String r0 = r0.getCanonicalPath()     // Catch: java.io.IOException -> L67
                boolean r0 = r2.startsWith(r0)     // Catch: java.io.IOException -> L67
                if (r0 != 0) goto L63
                java.lang.String r2 = "not allowing consideration of %s: %s not in lib dir"
                java.lang.Object[] r0 = new java.lang.Object[r7]     // Catch: java.io.IOException -> L67
                r0[r10] = r8     // Catch: java.io.IOException -> L67
                r0[r6] = r13     // Catch: java.io.IOException -> L67
                java.lang.String r2 = java.lang.String.format(r2, r0)     // Catch: java.io.IOException -> L67
                goto L7a
            L63:
                java.lang.String r2 = ""
                r0 = 1
                goto L7b
            L67:
                r0 = move-exception
                java.lang.Object[] r2 = new java.lang.Object[r1]
                r2[r10] = r8
                r2[r6] = r13
                java.lang.String r0 = r0.toString()
                r2[r7] = r0
                java.lang.String r0 = "not allowing consideration of %s: %s, IOException when constructing path: %s"
                java.lang.String r2 = java.lang.String.format(r0, r2)
            L7a:
                r0 = 0
            L7b:
                if (r0 == 0) goto Lca
                boolean r0 = r9.isFile()
                if (r0 != 0) goto L90
                java.lang.Object[] r1 = new java.lang.Object[r7]
                r1[r10] = r8
                r1[r6] = r13
                java.lang.String r0 = "allowing consideration of %s: %s not in system lib dir"
                java.lang.String r2 = java.lang.String.format(r0, r1)
                goto L1d
            L90:
                long r4 = r9.length()
                long r2 = r12.getSize()
                int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
                if (r0 == 0) goto Lb4
                java.lang.Object[] r1 = new java.lang.Object[r1]
                r1[r10] = r9
                java.lang.Long r0 = java.lang.Long.valueOf(r4)
                r1[r6] = r0
                java.lang.Long r0 = java.lang.Long.valueOf(r2)
                r1[r7] = r0
                java.lang.String r0 = "allowing consideration of %s: sysdir file length is %s, but the file is %s bytes long in the APK"
                java.lang.String r2 = java.lang.String.format(r0, r1)
                goto L1d
            Lb4:
                java.lang.StringBuilder r1 = new java.lang.StringBuilder
                r1.<init>()
                java.lang.String r0 = "not allowing consideration of "
                r1.append(r0)
                r1.append(r8)
                java.lang.String r0 = ": deferring to libdir"
                r1.append(r0)
                java.lang.String r2 = r1.toString()
            Lca:
                r6 = 0
                goto L1d
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.ApkSoSource.ApkUnpacker.shouldExtract(java.util.zip.ZipEntry, java.lang.String):boolean");
        }
    }

    public ApkSoSource(Context context, File file, String str, int i) {
        super(context, str, file, "^lib/([^/]+)/([^/]+\\.so)$");
        this.mFlags = i;
    }

    @Override // com.facebook.soloader.UnpackingSoSource
    public byte[] getDepsBlock() throws IOException {
        File canonicalFile = this.mZipFileName.getCanonicalFile();
        Parcel obtain = Parcel.obtain();
        try {
            obtain.writeByte((byte) 2);
            obtain.writeString(canonicalFile.getPath());
            obtain.writeLong(canonicalFile.lastModified());
            Context context = this.mContext;
            obtain.writeInt(SysUtil.getAppVersionCode(context));
            if ((this.mFlags & 1) == 0) {
                obtain.writeByte((byte) 0);
                return obtain.marshall();
            }
            String str = context.getApplicationInfo().nativeLibraryDir;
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

    @Override // com.facebook.soloader.ExtractFromZipSoSource, com.facebook.soloader.UnpackingSoSource
    public UnpackingSoSource.Unpacker makeUnpacker(byte b) throws IOException {
        return new ApkUnpacker(this);
    }
}
