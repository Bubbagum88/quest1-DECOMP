package X;

import android.content.Context;
import android.content.res.AssetManager;
import android.net.Uri;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0MX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MX extends C0DX {
    public long A00;
    public Uri A01;
    public InputStream A02;
    public boolean A03;
    public final AssetManager A04;

    public C0MX(Context context) {
        super(false);
        this.A04 = context.getAssets();
    }

    @Override // X.C0CR
    public final Uri AAM() {
        return this.A01;
    }

    @Override // X.C0CR
    public final long AIN(C0CP c0cp) throws IOException {
        try {
            Uri uri = c0cp.A06;
            this.A01 = uri;
            String path = uri.getPath();
            path.getClass();
            if (path.startsWith("/android_asset/")) {
                path = path.substring(15);
            } else if (path.startsWith("/")) {
                path = path.substring(1);
            }
            A04(c0cp);
            InputStream inputStreamOpen = this.A04.open(path, 1);
            this.A02 = inputStreamOpen;
            long j = c0cp.A04;
            if (inputStreamOpen.skip(j) < j) {
                throw new C0MY(null, 2008);
            }
            long j2 = c0cp.A03;
            if (j2 != -1) {
                this.A00 = j2;
            } else {
                long jAvailable = this.A02.available();
                this.A00 = jAvailable;
                if (jAvailable == 2147483647L) {
                    this.A00 = -1L;
                }
            }
            this.A03 = true;
            A05(c0cp);
            return this.A00;
        } catch (C0MY e) {
            throw e;
        } catch (IOException e2) {
            throw new C0MY(e2, e2 instanceof FileNotFoundException ? 2005 : 2000);
        }
    }

    @Override // X.C0CR
    public final void close() {
        this.A01 = null;
        try {
            try {
                InputStream inputStream = this.A02;
                if (inputStream != null) {
                    inputStream.close();
                }
            } catch (IOException e) {
                throw new C0MY(e, 2000);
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
        if (j != 0) {
            if (j != -1) {
                try {
                    i2 = (int) Math.min(j, i2);
                } catch (IOException e) {
                    throw new C0MY(e, 2000);
                }
            }
            int i3 = this.A02.read(bArr, i, i2);
            if (i3 != -1) {
                long j2 = this.A00;
                if (j2 != -1) {
                    this.A00 = j2 - i3;
                }
                A03(i3);
                return i3;
            }
        }
        return -1;
    }
}
