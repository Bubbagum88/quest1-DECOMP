package X;

import android.content.ContentResolver;
import android.content.Context;
import android.content.res.AssetFileDescriptor;
import android.net.Uri;
import android.os.Bundle;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.nio.channels.FileChannel;

/* renamed from: X.0Ot, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05950Ot extends C0DX {
    public long A00;
    public AssetFileDescriptor A01;
    public Uri A02;
    public FileInputStream A03;
    public boolean A04;
    public final ContentResolver A05;

    public C05950Ot(Context context) {
        super(false);
        this.A05 = context.getContentResolver();
    }

    @Override // X.C0CR
    public final Uri AAM() {
        return this.A02;
    }

    @Override // X.C0CR
    public final long AIN(C0CP c0cp) throws IOException {
        AssetFileDescriptor assetFileDescriptorOpenAssetFileDescriptor;
        long jPosition;
        try {
            Uri uriNormalizeScheme = c0cp.A06.normalizeScheme();
            this.A02 = uriNormalizeScheme;
            A04(c0cp);
            if (AbstractC006402v.A00(uriNormalizeScheme.getScheme(), "content")) {
                Bundle bundleA0J = AnonymousClass000.A0J();
                bundleA0J.putBoolean("android.provider.extra.ACCEPT_ORIGINAL_MEDIA_FORMAT", true);
                assetFileDescriptorOpenAssetFileDescriptor = this.A05.openTypedAssetFileDescriptor(uriNormalizeScheme, "*/*", bundleA0J);
            } else {
                assetFileDescriptorOpenAssetFileDescriptor = this.A05.openAssetFileDescriptor(uriNormalizeScheme, "r");
            }
            this.A01 = assetFileDescriptorOpenAssetFileDescriptor;
            if (assetFileDescriptorOpenAssetFileDescriptor == null) {
                throw new C05970Ov(AnonymousClass000.A0T(AnonymousClass003.A0c("Could not open file descriptor for: ", uriNormalizeScheme)), 2000);
            }
            long length = assetFileDescriptorOpenAssetFileDescriptor.getLength();
            FileInputStream fileInputStream = new FileInputStream(assetFileDescriptorOpenAssetFileDescriptor.getFileDescriptor());
            this.A03 = fileInputStream;
            if (length != -1 && c0cp.A04 > length) {
                throw new C05970Ov(null, 2008);
            }
            long startOffset = assetFileDescriptorOpenAssetFileDescriptor.getStartOffset();
            long j = c0cp.A04;
            long jSkip = fileInputStream.skip(j + startOffset) - startOffset;
            if (jSkip != j) {
                throw new C05970Ov(null, 2008);
            }
            if (length == -1) {
                FileChannel channel = fileInputStream.getChannel();
                long size = channel.size();
                if (size == 0) {
                    this.A00 = -1L;
                    jPosition = -1;
                } else {
                    jPosition = size - channel.position();
                    this.A00 = jPosition;
                    if (jPosition < 0) {
                        throw new C05970Ov(null, 2008);
                    }
                }
            } else {
                jPosition = length - jSkip;
                this.A00 = jPosition;
                if (jPosition < 0) {
                    throw new C05970Ov(null, 2008);
                }
            }
            long jMin = c0cp.A03;
            if (jMin != -1) {
                if (jPosition != -1) {
                    jMin = Math.min(jPosition, jMin);
                }
                this.A00 = jMin;
            }
            this.A04 = true;
            A05(c0cp);
            return jMin == -1 ? this.A00 : jMin;
        } catch (C05970Ov e) {
            throw e;
        } catch (IOException e2) {
            throw new C05970Ov(e2, e2 instanceof FileNotFoundException ? 2005 : 2000);
        }
    }

    @Override // X.C0CR
    public final void close() throws Throwable {
        boolean z;
        this.A02 = null;
        try {
            try {
                FileInputStream fileInputStream = this.A03;
                if (fileInputStream != null) {
                    fileInputStream.close();
                }
                this.A03 = null;
                try {
                    try {
                        AssetFileDescriptor assetFileDescriptor = this.A01;
                        if (assetFileDescriptor != null) {
                            assetFileDescriptor.close();
                        }
                        if (z) {
                            this.A04 = false;
                            A02();
                        }
                    } finally {
                        th = th;
                        this.A01 = null;
                        if (!this.A04) {
                        }
                        this.A04 = false;
                        A02();
                        throw th;
                    }
                } catch (IOException e) {
                    throw new C05970Ov(e, 2000);
                }
            } catch (IOException e2) {
                throw new C05970Ov(e2, 2000);
            }
        } catch (Throwable th) {
            th = th;
            this.A03 = null;
            try {
                try {
                    AssetFileDescriptor assetFileDescriptor2 = this.A01;
                    if (assetFileDescriptor2 != null) {
                        assetFileDescriptor2.close();
                    }
                    this.A01 = null;
                    if (!this.A04) {
                        throw th;
                    }
                } catch (IOException e3) {
                    throw new C05970Ov(e3, 2000);
                }
            } finally {
                th = th;
                this.A01 = null;
                if (!this.A04) {
                }
                this.A04 = false;
                A02();
                throw th;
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
                    throw new C05970Ov(e, 2000);
                }
            }
            int i3 = this.A03.read(bArr, i, i2);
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
