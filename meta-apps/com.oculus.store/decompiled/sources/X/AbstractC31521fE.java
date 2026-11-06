package X;

import android.net.NetworkRequest;
import android.net.Uri;
import android.os.Build;
import android.util.Log;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.util.LinkedHashSet;
import java.util.Set;

/* renamed from: X.1fE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31521fE {
    public static final int A00(C1fF c1fF) {
        C12060fs.A0P(c1fF, 0);
        switch (c1fF.ordinal()) {
            case 0:
                return 0;
            case 1:
                return 1;
            case 2:
                return 2;
            case 3:
                return 3;
            case 4:
                return 4;
            case 5:
                return 5;
            default:
                throw new C03580Fe();
        }
    }

    public static final C1fF A01(int i) {
        if (i == 0) {
            return C1fF.A04;
        }
        if (i == 1) {
            return C1fF.A06;
        }
        if (i == 2) {
            return C1fF.A07;
        }
        if (i == 3) {
            return C1fF.A05;
        }
        if (i == 4) {
            return C1fF.A02;
        }
        if (i == 5) {
            return C1fF.A03;
        }
        throw new IllegalArgumentException(AbstractC10410d4.A0K("Could not convert ", " to State", i));
    }

    public static final C1fC A02(byte[] bArr) throws IOException {
        C12060fs.A0P(bArr, 0);
        if (bArr.length == 0) {
            return new C1fC(null);
        }
        ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(bArr);
        try {
            ObjectInputStream objectInputStream = new ObjectInputStream(byteArrayInputStream);
            try {
                int i = objectInputStream.readInt();
                int[] iArr = new int[i];
                for (int i2 = 0; i2 < i; i2++) {
                    iArr[i2] = objectInputStream.readInt();
                }
                int i3 = objectInputStream.readInt();
                int[] iArr2 = new int[i3];
                for (int i4 = 0; i4 < i3; i4++) {
                    iArr2[i4] = objectInputStream.readInt();
                }
                NetworkRequest.Builder builder = new NetworkRequest.Builder();
                for (int i5 = 0; i5 < i3; i5++) {
                    int i6 = iArr2[i5];
                    try {
                        builder.addCapability(i6);
                    } catch (IllegalArgumentException e) {
                        C31661fW.A01();
                        Log.w(C1fC.A01, AbstractC10410d4.A0K("Ignoring adding capability '", "'", i6), e);
                    }
                }
                int[] iArr3 = C1fN.A00;
                int i7 = 0;
                do {
                    int i8 = iArr3[i7];
                    int i9 = 0;
                    while (true) {
                        if (i9 >= i3) {
                            break;
                        }
                        if (i8 == iArr2[i9]) {
                            if (i9 < 0) {
                                break;
                            }
                        } else {
                            i9++;
                        }
                    }
                    try {
                        builder.removeCapability(i8);
                        break;
                    } catch (IllegalArgumentException e2) {
                        C31661fW.A01();
                        Log.w(C1fC.A01, AbstractC10410d4.A0K("Ignoring removing default capability '", "'", i8), e2);
                    }
                    i7++;
                } while (i7 < 3);
                for (int i10 = 0; i10 < i; i10++) {
                    builder.addTransportType(iArr[i10]);
                }
                NetworkRequest networkRequestBuild = builder.build();
                C12060fs.A0L(networkRequestBuild);
                C1fC c1fC = new C1fC(networkRequestBuild);
                objectInputStream.close();
                byteArrayInputStream.close();
                return c1fC;
            } finally {
            }
        } finally {
        }
    }

    public static final Integer A03(int i) {
        if (i == 0) {
            return C1VU.A00;
        }
        if (i == 1) {
            return C1VU.A01;
        }
        throw new IllegalArgumentException(AbstractC10410d4.A0K("Could not convert ", " to BackoffPolicy", i));
    }

    public static final Integer A04(int i) {
        if (i == 0) {
            return C1VU.A00;
        }
        if (i == 1) {
            return C1VU.A01;
        }
        if (i == 2) {
            return C1VU.A0C;
        }
        if (i == 3) {
            return C1VU.A0N;
        }
        if (i == 4) {
            return C1VU.A0W;
        }
        if (Build.VERSION.SDK_INT < 30 || i != 5) {
            throw new IllegalArgumentException(AbstractC10410d4.A0K("Could not convert ", " to NetworkType", i));
        }
        return C1VU.A0X;
    }

    public static final Integer A05(int i) {
        if (i == 0) {
            return C1VU.A00;
        }
        if (i == 1) {
            return C1VU.A01;
        }
        throw new IllegalArgumentException(AbstractC10410d4.A0K("Could not convert ", " to OutOfQuotaPolicy", i));
    }

    public static final Set<C31511fD> A06(byte[] bArr) throws IOException {
        ObjectInputStream objectInputStream;
        C12060fs.A0P(bArr, 0);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        if (bArr.length == 0) {
            return linkedHashSet;
        }
        ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(bArr);
        try {
            try {
                objectInputStream = new ObjectInputStream(byteArrayInputStream);
            } catch (IOException e) {
                e.printStackTrace();
            }
            try {
                int i = objectInputStream.readInt();
                for (int i2 = 0; i2 < i; i2++) {
                    Uri uri = Uri.parse(objectInputStream.readUTF());
                    boolean z = objectInputStream.readBoolean();
                    C12060fs.A0O(uri);
                    linkedHashSet.add(new C31511fD(z, uri));
                }
                objectInputStream.close();
                byteArrayInputStream.close();
                return linkedHashSet;
            } finally {
            }
        } finally {
        }
    }
}
