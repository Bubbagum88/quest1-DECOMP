package com.oculus.messengervr.fb;

import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportLoginResult;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.annotations.MailboxType;
import com.oculus.messengervr.interfaces.EncryptionType;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ArmadilloUtils {

    /* renamed from: com.oculus.messengervr.fb.ArmadilloUtils$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$messengervr$interfaces$EncryptionType;

        static {
            int[] iArr = new int[EncryptionType.values().length];
            $SwitchMap$com$oculus$messengervr$interfaces$EncryptionType = iArr;
            try {
                iArr[EncryptionType.OPEN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[EncryptionType.E2EE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[EncryptionType.UNSUPPORTED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static boolean isLoginResultSuccess(AdvancedCryptoTransportLoginResult advancedCryptoTransportLoginResult) {
        AdvancedCryptoTransportLoginResult.LoginType loginType = advancedCryptoTransportLoginResult.loginType;
        if (loginType == AdvancedCryptoTransportLoginResult.LoginType.PREVIOUSLY_REGISTERED || loginType == AdvancedCryptoTransportLoginResult.LoginType.ALREADY_LOGGED_IN) {
            return true;
        }
        return loginType == AdvancedCryptoTransportLoginResult.LoginType.NEW_REGISTRATION_HAPPENED && advancedCryptoTransportLoginResult.registrationResult == AdvancedCryptoTransportLoginResult.RegistrationResult.SUCCESS;
    }

    public static EncryptionType mailboxTypeRouteToEncryptionType(@MailboxType int i) {
        return i != 0 ? i != 4096 ? EncryptionType.UNSUPPORTED : EncryptionType.E2EE : EncryptionType.OPEN;
    }

    @MailboxType
    public static int encryptionTypeRouteToMailboxType(EncryptionType encryptionType) {
        switch (encryptionType) {
            case OPEN:
                return 0;
            case E2EE:
                return 4096;
            default:
                throw C1Gd.A0t("Thread Type Not Supported");
        }
    }
}
