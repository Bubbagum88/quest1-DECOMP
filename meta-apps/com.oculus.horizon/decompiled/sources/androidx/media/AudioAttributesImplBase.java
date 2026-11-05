package androidx.media;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C02h;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplBase implements AudioAttributesImpl {

    @RestrictTo({C02h.LIBRARY})
    public int A03 = 0;

    @RestrictTo({C02h.LIBRARY})
    public int A00 = 0;

    @RestrictTo({C02h.LIBRARY})
    public int A01 = 0;

    @RestrictTo({C02h.LIBRARY})
    public int A02 = -1;

    public final int hashCode() {
        Object[] objArr = new Object[4];
        AnonymousClass000.A1E(objArr, this.A00);
        AnonymousClass000.A1F(objArr, this.A01);
        objArr[2] = Integer.valueOf(this.A03);
        objArr[3] = Integer.valueOf(this.A02);
        return Arrays.hashCode(objArr);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x001c  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0038  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r7) {
        /*
            r6 = this;
            boolean r0 = r7 instanceof androidx.media.AudioAttributesImplBase
            r5 = 0
            if (r0 == 0) goto L2d
            androidx.media.AudioAttributesImplBase r7 = (androidx.media.AudioAttributesImplBase) r7
            int r1 = r6.A00
            int r0 = r7.A00
            if (r1 != r0) goto L2d
            int r4 = r6.A01
            int r3 = r7.A01
            int r2 = r7.A02
            r0 = -1
            if (r2 == r0) goto L2e
            r0 = 6
            if (r2 == r0) goto L38
            r0 = 7
            if (r2 != r0) goto L1e
        L1c:
            r3 = r3 | 1
        L1e:
            r0 = r3 & 273(0x111, float:3.83E-43)
            if (r4 != r0) goto L2d
            int r1 = r6.A03
            int r0 = r7.A03
            if (r1 != r0) goto L2d
            int r0 = r6.A02
            if (r0 != r2) goto L2d
            r5 = 1
        L2d:
            return r5
        L2e:
            r1 = r3 & 1
            r0 = 1
            if (r1 == r0) goto L1c
            r1 = 4
            r0 = r3 & 4
            if (r0 != r1) goto L1e
        L38:
            r3 = r3 | 4
            goto L1e
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.media.AudioAttributesImplBase.equals(java.lang.Object):boolean");
    }

    @NonNull
    public final String toString() {
        String strA00;
        StringBuilder sbA0f = AnonymousClass000.A0f("AudioAttributesCompat:");
        int i = this.A02;
        if (i != -1) {
            sbA0f.append(" stream=");
            sbA0f.append(i);
            sbA0f.append(" derived");
        }
        sbA0f.append(" usage=");
        int i2 = this.A03;
        switch (i2) {
            case 0:
                strA00 = "USAGE_UNKNOWN";
                break;
            case 1:
                strA00 = "USAGE_MEDIA";
                break;
            case 2:
                strA00 = "USAGE_VOICE_COMMUNICATION";
                break;
            case 3:
                strA00 = "USAGE_VOICE_COMMUNICATION_SIGNALLING";
                break;
            case 4:
                strA00 = "USAGE_ALARM";
                break;
            case 5:
                strA00 = "USAGE_NOTIFICATION";
                break;
            case 6:
                strA00 = "USAGE_NOTIFICATION_RINGTONE";
                break;
            case 7:
                strA00 = "USAGE_NOTIFICATION_COMMUNICATION_REQUEST";
                break;
            case 8:
                strA00 = "USAGE_NOTIFICATION_COMMUNICATION_INSTANT";
                break;
            case 9:
                strA00 = "USAGE_NOTIFICATION_COMMUNICATION_DELAYED";
                break;
            case 10:
                strA00 = "USAGE_NOTIFICATION_EVENT";
                break;
            case 11:
                strA00 = "USAGE_ASSISTANCE_ACCESSIBILITY";
                break;
            case 12:
                strA00 = "USAGE_ASSISTANCE_NAVIGATION_GUIDANCE";
                break;
            case 13:
                strA00 = "USAGE_ASSISTANCE_SONIFICATION";
                break;
            case 14:
                strA00 = "USAGE_GAME";
                break;
            case 15:
            default:
                strA00 = C003303x.A00(i2, "unknown usage ");
                break;
            case 16:
                strA00 = "USAGE_ASSISTANT";
                break;
        }
        sbA0f.append(strA00);
        sbA0f.append(" content=");
        sbA0f.append(this.A00);
        sbA0f.append(" flags=0x");
        return AnonymousClass000.A0U(Integer.toHexString(this.A01).toUpperCase(), sbA0f);
    }

    @RestrictTo({C02h.LIBRARY})
    public AudioAttributesImplBase() {
    }
}
