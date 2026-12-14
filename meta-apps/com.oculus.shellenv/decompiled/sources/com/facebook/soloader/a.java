package com.facebook.soloader;

import android.content.Context;
import android.os.Parcel;
import com.facebook.soloader.i;
import com.facebook.soloader.q;
import java.io.File;

/* loaded from: classes.dex */
public final class a extends i {
    private final int f;

    /* renamed from: com.facebook.soloader.a$a, reason: collision with other inner class name */
    public class C0009a extends i.b {

        /* renamed from: a, reason: collision with root package name */
        private final File f54a;
        private final int b;

        C0009a(i iVar) {
            super(iVar);
            this.f54a = new File(a.this.d.getApplicationInfo().nativeLibraryDir);
            this.b = a.this.f;
        }

        /* JADX WARN: Removed duplicated region for block: B:17:0x0072  */
        @Override // com.facebook.soloader.i.b
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        protected final boolean a(java.util.zip.ZipEntry r10, java.lang.String r11) {
            /*
                r9 = this;
                java.lang.String r0 = r10.getName()
                com.facebook.soloader.a r1 = com.facebook.soloader.a.this
                java.lang.String r1 = r1.e
                boolean r1 = r11.equals(r1)
                r2 = 0
                r3 = 1
                if (r1 == 0) goto L20
                com.facebook.soloader.a r10 = com.facebook.soloader.a.this
                r0 = 0
                r10.e = r0
                java.lang.Object[] r10 = new java.lang.Object[r3]
                r10[r2] = r11
                java.lang.String r11 = "allowing consideration of corrupted lib %s"
                java.lang.String.format(r11, r10)
                goto Lb6
            L20:
                int r1 = r9.b
                r1 = r1 & r3
                if (r1 != 0) goto L36
                java.lang.StringBuilder r10 = new java.lang.StringBuilder
                java.lang.String r11 = "allowing consideration of "
                r10.<init>(r11)
                r10.append(r0)
                java.lang.String r11 = ": self-extraction preferred"
                r10.append(r11)
                goto Lb6
            L36:
                java.io.File r1 = new java.io.File
                java.io.File r4 = r9.f54a
                r1.<init>(r4, r11)
                r4 = 3
                r5 = 2
                java.lang.String r6 = r1.getCanonicalPath()     // Catch: java.io.IOException -> L5d
                java.io.File r7 = r9.f54a     // Catch: java.io.IOException -> L5d
                java.lang.String r7 = r7.getCanonicalPath()     // Catch: java.io.IOException -> L5d
                boolean r6 = r6.startsWith(r7)     // Catch: java.io.IOException -> L5d
                if (r6 != 0) goto L5b
                java.lang.String r6 = "not allowing consideration of %s: %s not in lib dir"
                java.lang.Object[] r7 = new java.lang.Object[r5]     // Catch: java.io.IOException -> L5d
                r7[r2] = r0     // Catch: java.io.IOException -> L5d
                r7[r3] = r11     // Catch: java.io.IOException -> L5d
                java.lang.String.format(r6, r7)     // Catch: java.io.IOException -> L5d
                goto L6f
            L5b:
                r6 = 1
                goto L70
            L5d:
                r6 = move-exception
                java.lang.Object[] r7 = new java.lang.Object[r4]
                r7[r2] = r0
                r7[r3] = r11
                java.lang.String r6 = r6.toString()
                r7[r5] = r6
                java.lang.String r6 = "not allowing consideration of %s: %s, IOException when constructing path: %s"
                java.lang.String.format(r6, r7)
            L6f:
                r6 = 0
            L70:
                if (r6 == 0) goto Lb5
                boolean r6 = r1.isFile()
                if (r6 != 0) goto L84
                java.lang.Object[] r10 = new java.lang.Object[r5]
                r10[r2] = r0
                r10[r3] = r11
                java.lang.String r11 = "allowing consideration of %s: %s not in system lib dir"
                java.lang.String.format(r11, r10)
                goto Lb6
            L84:
                long r6 = r1.length()
                long r10 = r10.getSize()
                int r8 = (r6 > r10 ? 1 : (r6 == r10 ? 0 : -1))
                if (r8 == 0) goto La6
                java.lang.Object[] r0 = new java.lang.Object[r4]
                r0[r2] = r1
                java.lang.Long r1 = java.lang.Long.valueOf(r6)
                r0[r3] = r1
                java.lang.Long r10 = java.lang.Long.valueOf(r10)
                r0[r5] = r10
                java.lang.String r10 = "allowing consideration of %s: sysdir file length is %s, but the file is %s bytes long in the APK"
                java.lang.String.format(r10, r0)
                goto Lb6
            La6:
                java.lang.StringBuilder r10 = new java.lang.StringBuilder
                java.lang.String r11 = "not allowing consideration of "
                r10.<init>(r11)
                r10.append(r0)
                java.lang.String r11 = ": deferring to libdir"
                r10.append(r11)
            Lb5:
                r3 = 0
            Lb6:
                return r3
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.a.C0009a.a(java.util.zip.ZipEntry, java.lang.String):boolean");
        }
    }

    public a(Context context, File file, String str, int i) {
        super(context, str, file, "^lib/([^/]+)/([^/]+\\.so)$");
        this.f = i;
    }

    @Override // com.facebook.soloader.i, com.facebook.soloader.q
    protected final q.f a() {
        return new C0009a(this);
    }

    @Override // com.facebook.soloader.q
    protected final byte[] b() {
        File canonicalFile = this.b.getCanonicalFile();
        Parcel obtain = Parcel.obtain();
        try {
            obtain.writeByte((byte) 2);
            obtain.writeString(canonicalFile.getPath());
            obtain.writeLong(canonicalFile.lastModified());
            obtain.writeInt(SysUtil.a(this.d));
            if ((this.f & 1) == 0) {
                obtain.writeByte((byte) 0);
                return obtain.marshall();
            }
            String str = this.d.getApplicationInfo().nativeLibraryDir;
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
