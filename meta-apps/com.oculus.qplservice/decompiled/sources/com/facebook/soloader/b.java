package com.facebook.soloader;

import android.content.Context;
import android.os.Parcel;
import com.facebook.soloader.j;
import com.facebook.soloader.t;
import java.io.File;

/* compiled from: ApkSoSource.java */
/* loaded from: classes.dex */
public final class b extends j {
    final int a;

    public b(Context context, File file, String str) {
        super(context, str, file, "^lib/([^/]+)/([^/]+\\.so)$");
        this.a = 1;
    }

    @Override // com.facebook.soloader.j, com.facebook.soloader.t
    protected final t.f a() {
        return new a(this);
    }

    /* compiled from: ApkSoSource.java */
    protected class a extends j.b {
        private final File e;
        private final int f;

        a(j jVar) {
            super(jVar);
            this.e = new File(b.this.g.getApplicationInfo().nativeLibraryDir);
            this.f = b.this.a;
        }

        /* JADX WARN: Removed duplicated region for block: B:17:0x0062  */
        @Override // com.facebook.soloader.j.b
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        protected final boolean a(java.util.zip.ZipEntry r10, java.lang.String r11) {
            /*
                r9 = this;
                java.lang.String r0 = r10.getName()
                com.facebook.soloader.b r1 = com.facebook.soloader.b.this
                java.lang.String r1 = r1.h
                boolean r1 = r11.equals(r1)
                r2 = 0
                r3 = 1
                if (r1 == 0) goto L1b
                com.facebook.soloader.b r10 = com.facebook.soloader.b.this
                r0 = 0
                r10.h = r0
                java.lang.Object[] r10 = new java.lang.Object[r3]
                r10[r2] = r11
                goto L9c
            L1b:
                int r1 = r9.f
                r1 = r1 & r3
                if (r1 != 0) goto L30
                java.lang.StringBuilder r10 = new java.lang.StringBuilder
                java.lang.String r11 = "allowing consideration of "
                r10.<init>(r11)
                r10.append(r0)
                java.lang.String r11 = ": self-extraction preferred"
                r10.append(r11)
                goto L9c
            L30:
                java.io.File r1 = new java.io.File
                java.io.File r4 = r9.e
                r1.<init>(r4, r11)
                r4 = 3
                r5 = 2
                java.lang.String r6 = r1.getCanonicalPath()     // Catch: java.io.IOException -> L52
                java.io.File r7 = r9.e     // Catch: java.io.IOException -> L52
                java.lang.String r7 = r7.getCanonicalPath()     // Catch: java.io.IOException -> L52
                boolean r6 = r6.startsWith(r7)     // Catch: java.io.IOException -> L52
                if (r6 != 0) goto L50
                java.lang.Object[] r6 = new java.lang.Object[r5]     // Catch: java.io.IOException -> L52
                r6[r2] = r0     // Catch: java.io.IOException -> L52
                r6[r3] = r11     // Catch: java.io.IOException -> L52
                goto L5f
            L50:
                r6 = 1
                goto L60
            L52:
                r6 = move-exception
                java.lang.Object[] r7 = new java.lang.Object[r4]
                r7[r2] = r0
                r7[r3] = r11
                java.lang.String r6 = r6.toString()
                r7[r5] = r6
            L5f:
                r6 = 0
            L60:
                if (r6 == 0) goto L9b
                boolean r6 = r1.isFile()
                if (r6 != 0) goto L6f
                java.lang.Object[] r10 = new java.lang.Object[r5]
                r10[r2] = r0
                r10[r3] = r11
                goto L9c
            L6f:
                long r6 = r1.length()
                long r10 = r10.getSize()
                int r8 = (r6 > r10 ? 1 : (r6 == r10 ? 0 : -1))
                if (r8 == 0) goto L8c
                java.lang.Object[] r0 = new java.lang.Object[r4]
                r0[r2] = r1
                java.lang.Long r1 = java.lang.Long.valueOf(r6)
                r0[r3] = r1
                java.lang.Long r10 = java.lang.Long.valueOf(r10)
                r0[r5] = r10
                goto L9c
            L8c:
                java.lang.StringBuilder r10 = new java.lang.StringBuilder
                java.lang.String r11 = "not allowing consideration of "
                r10.<init>(r11)
                r10.append(r0)
                java.lang.String r11 = ": deferring to libdir"
                r10.append(r11)
            L9b:
                r3 = 0
            L9c:
                return r3
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.b.a.a(java.util.zip.ZipEntry, java.lang.String):boolean");
        }
    }

    @Override // com.facebook.soloader.t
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
