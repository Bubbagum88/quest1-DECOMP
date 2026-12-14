package kotlin;

import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport;
import com.facebook.advancedcryptotransport.model.DeviceChangeType;
import com.facebook.advancedcryptotransport.model.SecurityAlert;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.messengervr.fb.ArmadilloUtils;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.interfaces.ThreadType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Jz, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Jz {

    @DoNotStrip
    public CQLResultSet mResultSet;

    public static CallState A02(C1Jz c1Jz) {
        int integer = c1Jz.mResultSet.getInteger(0, 32);
        return integer != 0 ? integer != 1 ? integer != 2 ? CallState.UNSUPPORTED : CallState.VIDEO_GROUP_CALL : CallState.AUDIO_GROUP_CALL : CallState.NO_ONGOING_CALL;
    }

    public static ThreadKey A03(CQLResultSet cQLResultSet, C1Jz c1Jz) {
        return new ThreadKey(Long.valueOf(cQLResultSet.getLong(0, 0)), c1Jz.mResultSet.getNullableLong(0, 6), c1Jz.mResultSet.getNullableLong(0, 5), ArmadilloUtils.mailboxTypeRouteToEncryptionType(c1Jz.mResultSet.getInteger(0, 17)));
    }

    public static ThreadKey A04(C1Jz c1Jz) {
        return new ThreadKey(Long.valueOf(c1Jz.mResultSet.getLong(0, 0)), c1Jz.mResultSet.getNullableLong(0, 6), c1Jz.mResultSet.getNullableLong(0, 5), EncryptionType.OPEN);
    }

    public static ThreadType A05(C1Jz c1Jz) {
        int integer = c1Jz.mResultSet.getInteger(0, 1);
        return integer != 1 ? integer != 2 ? integer != 15 ? ThreadType.UNSUPPORTED : ThreadType.SECURE_MESSAGE_OVER_WA_ONE_TO_ONE : ThreadType.GROUP : ThreadType.ONE_TO_ONE;
    }

    public static Boolean A06(C1Jz c1Jz) {
        return Boolean.valueOf(c1Jz.mResultSet.getBoolean(0, 13));
    }

    public static int A00(C1Jz c1Jz) {
        return c1Jz.mResultSet.getCount();
    }

    public static int A01(C1Jz c1Jz, ImmutableList.Builder builder, int i) {
        SecurityAlert.Builder builder2 = new SecurityAlert.Builder();
        builder2.setDeviceChangeType(DeviceChangeType.getDeviceChangeType(c1Jz.mResultSet.getInteger(i, 1)));
        builder2.setDeviceId(Integer.valueOf(c1Jz.mResultSet.getInteger(i, 2)));
        builder2.setCreatedTimestampMillis(Long.valueOf(c1Jz.mResultSet.getLong(i, 3)));
        builder2.mModel = c1Jz.mResultSet.getString(i, 4);
        builder2.mLocation = c1Jz.mResultSet.getString(i, 6);
        builder2.setPlatform(AdvancedCryptoTransport.parsePlatform(c1Jz.mResultSet.getString(i, 5)));
        builder.add((ImmutableList.Builder) new SecurityAlert(builder2));
        return i + 1;
    }

    public C1Jz(CQLResultSet cQLResultSet) {
        this.mResultSet = cQLResultSet;
    }
}
