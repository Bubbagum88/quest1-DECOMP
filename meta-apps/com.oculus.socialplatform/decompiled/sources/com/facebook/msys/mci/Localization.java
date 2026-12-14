package com.facebook.msys.mci;

import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.fbshared.msysbootstrap.MsysLocalizationIdentifier;
import com.oculus.messengervr.fbshared.msysbootstrap.MsysLocalizationResolver;
import java.nio.charset.Charset;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C07841gt;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Localization {
    public static C07841gt sLocalizedStringProvider;

    @Nullable
    public static MsysLocalizationResolver sLocalizedStringResolver;

    @DoNotStrip
    public static native void nativeInitialize();

    @DoNotStrip
    @Nullable
    public static String getLocalizedString(String str, String str2, String[] strArr) {
        C07841gt c07841gt = sLocalizedStringProvider;
        try {
            Context context = c07841gt.A00;
            MsysLocalizationIdentifier msysLocalizationIdentifier = c07841gt.A01;
            String[] strArr2 = {str, str2};
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append(strArr2[0]);
            for (char c = 1; c < 2; c = 2) {
                A0g.append("|");
                A0g.append(strArr2[c]);
            }
            int length = A0g.toString().replace("%s", "%@").getBytes(Charset.forName("UTF-8")).length;
            long j = 0;
            for (int i = 0; i < length; i++) {
                long j2 = (j + (r4[i] & 255)) & 4294967295L;
                long j3 = (j2 + (j2 << 10)) & 4294967295L;
                j = j3 ^ (j3 >> 6);
            }
            long j4 = (j + (j << 3)) & 4294967295L;
            long j5 = j4 ^ (j4 >> 11);
            long j6 = (j5 + (j5 << 15)) & 4294967295L;
            StringBuffer stringBuffer = new StringBuffer();
            while (j6 > 0) {
                long j7 = 62;
                stringBuffer.append("0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ".charAt((int) (j6 % j7)));
                j6 /= j7;
            }
            stringBuffer.reverse();
            return context.getString(msysLocalizationIdentifier.getResourceId(C03K.A05("msys_", stringBuffer.toString())), strArr);
        } catch (Exception e) {
            Object[] A1a = C1Gd.A1a(str, str2, strArr.length);
            if (!C0P1.A0F()) {
                return null;
            }
            C0P1.A08("DefaultLocalizedStringProvider", StringFormatUtil.formatStrLocaleSafe("Failed to get localized string for key {%s} and description {%s} with {%s} args", A1a), e);
            return null;
        }
    }

    @DoNotStrip
    @Nullable
    public static String getLocalizedStringV2(long j, Object[] objArr) {
        MsysLocalizationResolver msysLocalizationResolver = sLocalizedStringResolver;
        if (msysLocalizationResolver == null) {
            return null;
        }
        return msysLocalizationResolver.resolveString(j, objArr);
    }

    static {
        C1Ql.A00();
    }
}
