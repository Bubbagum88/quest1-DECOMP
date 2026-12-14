package com.oculus.appmanager.info;

import com.oculus.companion.server.Protocol;

/* loaded from: classes.dex */
public class ApkUpdateInfoContract {

    private interface IntegerBasedEnum {
        int asInt();
    }

    public enum UpdateType implements IntegerBasedEnum {
        DIRECT_APK(1179648),
        DIRECT_OBB(1114112),
        DIRECT_ASSET(1310720),
        STORE_FULL_APK(9568256),
        STORE_PATCH_APK(10616832),
        STORE_FULL_OBB(9502720),
        STORE_PATCH_OBB(10551296),
        STORE_FULL_ASSET(9699328),
        STORE_PATCH_ASSET(10747904),
        UNINSTALL(Protocol.ModifierFlags.META_SCROLL_LOCK_ON_VALUE);

        private final int mCode;

        UpdateType(int i) {
            this.mCode = i;
        }

        @Override // com.oculus.appmanager.info.ApkUpdateInfoContract.IntegerBasedEnum
        public int asInt() {
            return this.mCode;
        }

        public static UpdateType fromInt(int i) {
            return (UpdateType) ApkUpdateInfoContract.fromEnumInt(UpdateType.class, i);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static <T extends Enum & IntegerBasedEnum> T fromEnumInt(Class<T> cls, int i) {
        for (T t : cls.getEnumConstants()) {
            if (t.asInt() == i) {
                return t;
            }
        }
        throw new IllegalArgumentException(cls.getSimpleName() + " int : " + i);
    }
}
