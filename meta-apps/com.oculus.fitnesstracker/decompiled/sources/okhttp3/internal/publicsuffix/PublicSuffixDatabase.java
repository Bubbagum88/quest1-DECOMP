package okhttp3.internal.publicsuffix;

import X.AnonymousClass000;
import X.C000200j;
import X.C06920gn;
import java.io.IOException;
import java.io.InputStream;
import java.io.InterruptedIOException;
import java.net.IDN;
import java.nio.charset.StandardCharsets;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.atomic.AtomicBoolean;
import okhttp3.internal.platform.Platform;
import okio.GzipSource;
import okio.Okio;
import okio.RealBufferedSource;

/* loaded from: classes2.dex */
public final class PublicSuffixDatabase {
    public static final byte EXCEPTION_MARKER = 33;
    public static final String PUBLIC_SUFFIX_RESOURCE = "publicsuffixes.gz";
    public byte[] publicSuffixExceptionListBytes;
    public byte[] publicSuffixListBytes;
    public static final byte[] WILDCARD_LABEL = {42};
    public static final String[] EMPTY_RULE = new String[0];
    public static final String[] PREVAILING_RULE = {"*"};
    public static final PublicSuffixDatabase instance = new PublicSuffixDatabase();
    public final AtomicBoolean listRead = C06920gn.A0Z();
    public final CountDownLatch readCompleteLatch = new CountDownLatch(1);

    public static String binarySearchBytes(byte[] bArr, byte[][] bArr2, int i) {
        int i2;
        int length = bArr.length;
        int i3 = 0;
        while (i3 < length) {
            int i4 = (i3 + length) >> 1;
            while (i4 > -1 && bArr[i4] != 10) {
                i4--;
            }
            int i5 = i4 + 1;
            int i6 = 1;
            do {
                i2 = i5 + i6;
                i6++;
            } while (bArr[i2] != 10);
            int i7 = i2 - i5;
            int i8 = i;
            int i9 = 0;
            int i10 = 0;
            while (true) {
                int i11 = bArr2[i8][i9] & 255;
                while (true) {
                    int i12 = i11 - (bArr[i5 + i10] & 255);
                    if (i12 == 0) {
                        i10++;
                        i9++;
                        if (i10 != i7) {
                            if (bArr2[i8].length == i9) {
                                if (i8 == bArr2.length - 1) {
                                    break;
                                }
                                i8++;
                                i9 = -1;
                                i11 = 46;
                            }
                        } else {
                            break;
                        }
                    } else if (i12 < 0) {
                    }
                }
            }
            int i13 = i7 - i10;
            int length2 = bArr2[i8].length - i9;
            while (true) {
                i8++;
                if (i8 >= bArr2.length) {
                    break;
                }
                length2 += bArr2[i8].length;
            }
            if (length2 >= i13) {
                if (length2 <= i13) {
                    return new String(bArr, i5, i7, StandardCharsets.UTF_8);
                }
                i3 = i2 + 1;
            } else {
                length = i5 - 1;
            }
        }
        return null;
    }

    private void readTheListUninterruptibly() {
        boolean z = false;
        while (true) {
            try {
                try {
                    readTheList();
                    break;
                } catch (InterruptedIOException unused) {
                    Thread.interrupted();
                    z = true;
                } catch (IOException e) {
                    Platform.PLATFORM.log(5, "Failed to read public suffix list", e);
                }
            } finally {
                if (z) {
                    C06920gn.A0e();
                }
            }
        }
    }

    private String[] findMatchingRule(String[] strArr) {
        String str;
        String str2;
        String str3;
        int i = 0;
        if (this.listRead.get() || !this.listRead.compareAndSet(false, true)) {
            try {
                this.readCompleteLatch.await();
            } catch (InterruptedException unused) {
                C06920gn.A0e();
            }
        } else {
            readTheListUninterruptibly();
        }
        synchronized (this) {
            if (this.publicSuffixListBytes == null) {
                throw AnonymousClass000.A0G("Unable to load publicsuffixes.gz resource from the classpath.");
            }
        }
        int length = strArr.length;
        byte[][] bArr = new byte[length][];
        for (int i2 = 0; i2 < length; i2++) {
            bArr[i2] = strArr[i2].getBytes(StandardCharsets.UTF_8);
        }
        int i3 = 0;
        while (true) {
            str = null;
            if (i3 >= length) {
                str2 = null;
                break;
            }
            str2 = binarySearchBytes(this.publicSuffixListBytes, bArr, i3);
            if (str2 != null) {
                break;
            }
            i3++;
        }
        if (length > 1) {
            byte[][] bArr2 = (byte[][]) bArr.clone();
            for (int i4 = 0; i4 < bArr2.length - 1; i4++) {
                bArr2[i4] = WILDCARD_LABEL;
                str3 = binarySearchBytes(this.publicSuffixListBytes, bArr2, i4);
                if (str3 != null) {
                    break;
                }
            }
        }
        str3 = null;
        if (str3 != null) {
            while (true) {
                if (i >= length - 1) {
                    break;
                }
                String binarySearchBytes = binarySearchBytes(this.publicSuffixExceptionListBytes, bArr, i);
                if (binarySearchBytes != null) {
                    str = binarySearchBytes;
                    break;
                }
                i++;
            }
        }
        if (str != null) {
            return C000200j.A0E("!", str).split("\\.");
        }
        if (str2 == null && str3 == null) {
            return PREVAILING_RULE;
        }
        String[] split = str2 != null ? str2.split("\\.") : EMPTY_RULE;
        String[] split2 = str3 != null ? str3.split("\\.") : EMPTY_RULE;
        return split.length <= split2.length ? split2 : split;
    }

    private void readTheList() {
        InputStream resourceAsStream = PublicSuffixDatabase.class.getResourceAsStream(PUBLIC_SUFFIX_RESOURCE);
        if (resourceAsStream != null) {
            RealBufferedSource realBufferedSource = new RealBufferedSource(new GzipSource(Okio.source(resourceAsStream)));
            try {
                byte[] bArr = new byte[realBufferedSource.readInt()];
                realBufferedSource.readFully(bArr);
                byte[] bArr2 = new byte[realBufferedSource.readInt()];
                realBufferedSource.readFully(bArr2);
                synchronized (this) {
                    this.publicSuffixListBytes = bArr;
                    this.publicSuffixExceptionListBytes = bArr2;
                }
                this.readCompleteLatch.countDown();
            } catch (Throwable th) {
                try {
                    throw th;
                } finally {
                    try {
                        realBufferedSource.close();
                    } catch (Throwable unused) {
                    }
                }
            }
        }
    }

    public String getEffectiveTldPlusOne(String str) {
        if (str == null) {
            throw AnonymousClass000.A0I("domain == null");
        }
        String[] split = IDN.toUnicode(str).split("\\.");
        String[] findMatchingRule = findMatchingRule(split);
        int length = split.length;
        int length2 = findMatchingRule.length;
        if (length == length2 && findMatchingRule[0].charAt(0) != '!') {
            return null;
        }
        int i = length2 + 1;
        if (findMatchingRule[0].charAt(0) == '!') {
            i = length2;
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        String[] split2 = str.split("\\.");
        for (int i2 = length - i; i2 < split2.length; i2++) {
            A0e.append(split2[i2]);
            A0e.append('.');
        }
        A0e.deleteCharAt(A0e.length() - 1);
        return A0e.toString();
    }

    public void setListBytes(byte[] bArr, byte[] bArr2) {
        this.publicSuffixListBytes = bArr;
        this.publicSuffixExceptionListBytes = bArr2;
        this.listRead.set(true);
        this.readCompleteLatch.countDown();
    }

    public static PublicSuffixDatabase get() {
        return instance;
    }
}
