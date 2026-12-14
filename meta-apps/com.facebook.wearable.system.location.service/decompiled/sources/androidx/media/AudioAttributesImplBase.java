package androidx.media;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import com.facebook.quicklog.QPLConfigConstants;
import java.util.Arrays;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass08;
import kotlin.C2e;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplBase implements AudioAttributesImpl {

    @RestrictTo({C2e.LIBRARY})
    public int A03 = 0;

    @RestrictTo({C2e.LIBRARY})
    public int A00 = 0;

    @RestrictTo({C2e.LIBRARY})
    public int A01 = 0;

    @RestrictTo({C2e.LIBRARY})
    public int A02 = -1;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001a, code lost:
    
        if (r2 == 7) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0036, code lost:
    
        if ((r3 & 4) == 4) goto L25;
     */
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

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A00), Integer.valueOf(this.A01), Integer.valueOf(this.A03), Integer.valueOf(this.A02)});
    }

    @NonNull
    public final String toString() {
        String str;
        StringBuilder A0C = AnonymousClass00.A0C("AudioAttributesCompat:");
        int i = this.A02;
        if (i != -1) {
            A0C.append(" stream=");
            A0C.append(i);
            A0C.append(" derived");
        }
        A0C.append(" usage=");
        int i2 = this.A03;
        switch (i2) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                str = "USAGE_UNKNOWN";
                break;
            case 1:
                str = "USAGE_MEDIA";
                break;
            case 2:
                str = "USAGE_VOICE_COMMUNICATION";
                break;
            case 3:
                str = "USAGE_VOICE_COMMUNICATION_SIGNALLING";
                break;
            case 4:
                str = "USAGE_ALARM";
                break;
            case 5:
                str = "USAGE_NOTIFICATION";
                break;
            case 6:
                str = "USAGE_NOTIFICATION_RINGTONE";
                break;
            case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                str = "USAGE_NOTIFICATION_COMMUNICATION_REQUEST";
                break;
            case 8:
                str = "USAGE_NOTIFICATION_COMMUNICATION_INSTANT";
                break;
            case 9:
                str = "USAGE_NOTIFICATION_COMMUNICATION_DELAYED";
                break;
            case 10:
                str = "USAGE_NOTIFICATION_EVENT";
                break;
            case 11:
                str = "USAGE_ASSISTANCE_ACCESSIBILITY";
                break;
            case 12:
                str = "USAGE_ASSISTANCE_NAVIGATION_GUIDANCE";
                break;
            case 13:
                str = "USAGE_ASSISTANCE_SONIFICATION";
                break;
            case 14:
                str = "USAGE_GAME";
                break;
            case 15:
            default:
                str = AnonymousClass08.A01("unknown usage ", i2);
                break;
            case 16:
                str = "USAGE_ASSISTANT";
                break;
        }
        A0C.append(str);
        A0C.append(" content=");
        A0C.append(this.A00);
        A0C.append(" flags=0x");
        return AnonymousClass00.A08(Integer.toHexString(this.A01).toUpperCase(), A0C);
    }

    @RestrictTo({C2e.LIBRARY})
    public AudioAttributesImplBase() {
    }
}
