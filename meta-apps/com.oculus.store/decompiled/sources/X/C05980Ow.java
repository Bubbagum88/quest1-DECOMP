package X;

import android.net.Uri;
import android.system.ErrnoException;
import android.system.OsConstants;
import android.text.TextUtils;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.RandomAccessFile;

/* renamed from: X.0Ow, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05980Ow extends C0DX {
    public long A00;
    public Uri A01;
    public RandomAccessFile A02;
    public boolean A03;

    public C05980Ow() {
        super(false);
    }

    @Override // X.C0CR
    public final Uri AAM() {
        return this.A01;
    }

    @Override // X.C0CR
    public final long AIN(C0CP c0cp) throws IOException {
        Uri uri = c0cp.A06;
        this.A01 = uri;
        A04(c0cp);
        try {
            String path = uri.getPath();
            path.getClass();
            RandomAccessFile randomAccessFile = new RandomAccessFile(path, "r");
            this.A02 = randomAccessFile;
            try {
                long j = c0cp.A04;
                randomAccessFile.seek(j);
                long length = c0cp.A03;
                if (length == -1) {
                    length = this.A02.length() - j;
                }
                this.A00 = length;
                if (length < 0) {
                    throw new C06010Oz(null, null, 2008);
                }
                this.A03 = true;
                A05(c0cp);
                return this.A00;
            } catch (IOException e) {
                throw new C06010Oz(e, 2000);
            }
        } catch (FileNotFoundException e2) {
            if (!TextUtils.isEmpty(uri.getQuery()) || !TextUtils.isEmpty(uri.getFragment())) {
                throw new C06010Oz(String.format("uri has query and/or fragment, which are not supported. Did you call Uri.parse() on a string containing '?' or '#'? Use Uri.fromFile(new File(path)) to avoid this. path=%s,query=%s,fragment=%s", uri.getPath(), uri.getQuery(), uri.getFragment()), e2, 1004);
            }
            Throwable cause = e2.getCause();
            throw new C06010Oz(e2, ((cause instanceof ErrnoException) && ((ErrnoException) cause).errno == OsConstants.EACCES) ? 2006 : 2005);
        } catch (SecurityException e3) {
            throw new C06010Oz(e3, 2006);
        } catch (RuntimeException e4) {
            throw new C06010Oz(e4, 2000);
        }
    }

    @Override // X.C0CR
    public final void close() {
        this.A01 = null;
        try {
            try {
                RandomAccessFile randomAccessFile = this.A02;
                if (randomAccessFile != null) {
                    randomAccessFile.close();
                }
            } catch (IOException e) {
                throw new C06010Oz(e, 2000);
            }
        } finally {
            this.A02 = null;
            if (this.A03) {
                this.A03 = false;
                A02();
            }
        }
    }

    @Override // X.C0D5
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        if (i2 == 0) {
            return 0;
        }
        long j = this.A00;
        if (j == 0) {
            return -1;
        }
        try {
            int i3 = this.A02.read(bArr, i, (int) Math.min(j, i2));
            if (i3 <= 0) {
                return i3;
            }
            this.A00 -= i3;
            A03(i3);
            return i3;
        } catch (IOException e) {
            throw new C06010Oz(e, 2000);
        }
    }
}
