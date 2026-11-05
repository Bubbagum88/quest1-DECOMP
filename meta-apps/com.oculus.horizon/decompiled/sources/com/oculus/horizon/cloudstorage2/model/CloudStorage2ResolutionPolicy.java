package com.oculus.horizon.cloudstorage2.model;

import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public enum CloudStorage2ResolutionPolicy {
    USE_LOCAL,
    USE_REMOTE,
    USE_LATEST,
    MANUAL;

    /* renamed from: com.oculus.horizon.cloudstorage2.model.CloudStorage2ResolutionPolicy$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageHelper$ResolutionType;

        static {
            int[] iArr = new int[CloudStorageHelper.ResolutionType.values().length];
            $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageHelper$ResolutionType = iArr;
            try {
                iArr[CloudStorageHelper.ResolutionType.USE_LOCAL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CloudStorageHelper.ResolutionType.USE_REMOTE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static CloudStorage2ResolutionPolicy from(CloudStorageHelper.ResolutionType resolutionType) {
        switch (resolutionType) {
            case USE_LOCAL:
                return USE_LOCAL;
            case USE_REMOTE:
                return USE_REMOTE;
            default:
                throw AnonymousClass000.A0H(StringFormatUtil.formatStrLocaleSafe("Unconvertable ResolutionType %s", resolutionType));
        }
    }
}
