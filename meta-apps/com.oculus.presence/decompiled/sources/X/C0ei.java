package X;

import com.facebook.soloader.UnpackingSoSource;
import java.io.InputStream;

/* renamed from: X.0ei, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ei extends UnpackingSoSource.InputDsoIterator {
    public int A00;
    public final InputStream A01;
    public final /* synthetic */ C00500eh A02;

    @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
    public final UnpackingSoSource.InputDso next() {
        UnpackingSoSource.InputDsoStream inputDsoStream;
        while (true) {
            inputDsoStream = null;
            int i = this.A00;
            C00510ej[] c00510ejArr = this.A02.A02;
            if (i >= c00510ejArr.length) {
                break;
            }
            this.A00 = i + 1;
            C00510ej c00510ej = c00510ejArr[i];
            final int i2 = c00510ej.A02;
            InputStream inputStream = new InputStream(i2) { // from class: X.0tb
                public int A00;

                {
                    this.A00 = i2;
                }

                @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
                public final void close() {
                    while (true) {
                        int i3 = this.A00;
                        if (i3 <= 0) {
                            return;
                        } else {
                            skip(i3);
                        }
                    }
                }

                @Override // java.io.InputStream
                public final int read(byte[] bArr, int i3, int i4) {
                    if (i4 > 0 && this.A00 == 0) {
                        return -1;
                    }
                    int read = C0ei.this.A01.read(bArr, i3, Math.min(this.A00, i4));
                    if (read <= 0) {
                        return read;
                    }
                    this.A00 -= read;
                    return read;
                }

                @Override // java.io.InputStream
                public final int available() {
                    return this.A00;
                }

                @Override // java.io.InputStream
                public final int read() {
                    if (this.A00 == 0) {
                        return -1;
                    }
                    int read = C0ei.this.A01.read();
                    if (read != -1) {
                        this.A00--;
                        return read;
                    }
                    throw AnonymousClass002.A0e("compressed stream terminated prematurely");
                }
            };
            try {
                inputDsoStream = new UnpackingSoSource.InputDsoStream(c00510ej, inputStream);
                if (c00510ej.A00) {
                    break;
                }
                inputDsoStream.close();
            } catch (Throwable th) {
                inputStream.close();
                throw th;
            }
        }
        return inputDsoStream;
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:18:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0ei(X.C00500eh r7) {
        /*
            r6 = this;
            r6.A02 = r7
            r6.<init>()
            java.util.zip.ZipFile r1 = r7.A01
            java.util.zip.ZipEntry r0 = r7.A00
            java.io.InputStream r4 = r1.getInputStream(r0)
            X.0Td r0 = r7.A03     // Catch: java.lang.Throwable -> L91
            X.0tk r1 = r0.A00     // Catch: java.lang.Throwable -> L91
            int r0 = r1.ordinal()     // Catch: java.lang.Throwable -> L91
            switch(r0) {
                case 0: goto L80;
                case 1: goto L5e;
                case 2: goto L1f;
                case 3: goto L1f;
                case 4: goto L1f;
                case 5: goto L1f;
                default: goto L18;
            }     // Catch: java.lang.Throwable -> L91
        L18:
            java.lang.String r0 = "Unknown compression algorithm"
            java.lang.IllegalStateException r1 = X.AnonymousClass000.A0Z(r0)     // Catch: java.lang.Throwable -> L91
        L1e:
            throw r1     // Catch: java.lang.Throwable -> L91
        L1f:
            X.0tk r0 = X.EnumC01530tk.SUPERPACK_OB     // Catch: java.lang.Throwable -> L91
            if (r1 != r0) goto L26
            java.lang.String r5 = "spo"
            goto L36
        L26:
            X.0tk r0 = X.EnumC01530tk.SUPERPACK_XZ     // Catch: java.lang.Throwable -> L91
            if (r1 != r0) goto L2d
            java.lang.String r5 = "xz"
            goto L36
        L2d:
            X.0tk r0 = X.EnumC01530tk.SUPERPACK_BR     // Catch: java.lang.Throwable -> L91
            if (r1 != r0) goto L34
            java.lang.String r5 = "br"
            goto L36
        L34:
            java.lang.String r5 = "zst"
        L36:
            java.lang.String r0 = "com.facebook.superpack.SuperpackFileInputStream"
            java.lang.Class r3 = java.lang.Class.forName(r0)     // Catch: java.lang.Exception -> L56 java.lang.Throwable -> L91
            java.lang.String r2 = "createFromSingletonArchiveInputStream"
            java.lang.Class<java.io.InputStream> r1 = java.io.InputStream.class
            java.lang.Class<java.lang.String> r0 = java.lang.String.class
            java.lang.Class[] r0 = new java.lang.Class[]{r1, r0}     // Catch: java.lang.Exception -> L56 java.lang.Throwable -> L91
            java.lang.reflect.Method r2 = r3.getMethod(r2, r0)     // Catch: java.lang.Exception -> L56 java.lang.Throwable -> L91
            r1 = 0
            java.lang.Object[] r0 = new java.lang.Object[]{r4, r5}     // Catch: java.lang.Exception -> L56 java.lang.Throwable -> L91
            java.lang.Object r0 = r2.invoke(r1, r0)     // Catch: java.lang.Exception -> L56 java.lang.Throwable -> L91
            java.io.InputStream r0 = (java.io.InputStream) r0     // Catch: java.lang.Exception -> L56 java.lang.Throwable -> L91
            goto L85
        L56:
            r1 = move-exception
            java.lang.String r0 = "Could not access Superpack archive"
            java.lang.RuntimeException r1 = X.AnonymousClass002.A0o(r0, r1)     // Catch: java.lang.Throwable -> L91
            goto L1e
        L5e:
            java.lang.String r0 = "com.facebook.zstd.ZstdInputStream"
            java.lang.Class r1 = java.lang.Class.forName(r0)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L91
            java.lang.Class<java.io.InputStream> r0 = java.io.InputStream.class
            java.lang.Class[] r0 = new java.lang.Class[]{r0}     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L91
            java.lang.reflect.Constructor r1 = r1.getConstructor(r0)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L91
            java.lang.Object[] r0 = new java.lang.Object[]{r4}     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L91
            java.lang.Object r0 = r1.newInstance(r0)     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L91
            java.io.InputStream r0 = (java.io.InputStream) r0     // Catch: java.lang.Exception -> L79 java.lang.Throwable -> L91
            goto L85
        L79:
            r0 = move-exception
            java.lang.IllegalArgumentException r1 = new java.lang.IllegalArgumentException     // Catch: java.lang.Throwable -> L91
            r1.<init>(r0)     // Catch: java.lang.Throwable -> L91
            goto L1e
        L80:
            com.facebook.xzdecoder.XzInputStream r0 = new com.facebook.xzdecoder.XzInputStream     // Catch: java.lang.Throwable -> L91
            r0.<init>(r4)     // Catch: java.lang.Throwable -> L91
        L85:
            r6.A01 = r0     // Catch: java.lang.Throwable -> L91
            boolean r0 = r6.hasNext()
            if (r0 != 0) goto L90
            r6.close()
        L90:
            return
        L91:
            r0 = move-exception
            if (r4 == 0) goto L97
            r4.close()
        L97:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ei.<init>(X.0eh):void");
    }

    @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }

    @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
    public final boolean hasNext() {
        int length;
        int i = this.A00;
        while (true) {
            C00510ej[] c00510ejArr = this.A02.A02;
            length = c00510ejArr.length;
            if (i >= length || c00510ejArr[i].A00) {
                break;
            }
            i++;
        }
        return AnonymousClass001.A1U(i, length);
    }
}
