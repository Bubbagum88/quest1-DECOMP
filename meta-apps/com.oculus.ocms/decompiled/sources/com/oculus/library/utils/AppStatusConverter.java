package com.oculus.library.utils;

import com.oculus.library.model.AppStatus;
import com.oculus.model.ProductStatus;

/* loaded from: classes2.dex */
public class AppStatusConverter {
    public static final String TAG = "AppStatusConverter";

    /* renamed from: com.oculus.library.utils.AppStatusConverter$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$library$model$AppStatus;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$model$ProductStatus;

        static {
            int[] iArr = new int[ProductStatus.values().length];
            $SwitchMap$com$oculus$model$ProductStatus = iArr;
            try {
                iArr[ProductStatus.NOT_PURCHASED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ProductStatus.NOT_DOWNLOADED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ProductStatus.QUEUED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ProductStatus.DOWNLOADING.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ProductStatus.DOWNLOADED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[ProductStatus.INSTALLING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[ProductStatus.INSTALLED.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[ProductStatus.UNINSTALLING.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            int[] iArr2 = new int[AppStatus.values().length];
            $SwitchMap$com$oculus$library$model$AppStatus = iArr2;
            try {
                iArr2[AppStatus.INCOMPATIBLE.ordinal()] = 1;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr2[AppStatus.ENTITLED.ordinal()] = 2;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr2[AppStatus.DOWNLOAD_QUEUED.ordinal()] = 3;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr2[AppStatus.DOWNLOADING.ordinal()] = 4;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr2[AppStatus.INSTALLING.ordinal()] = 5;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr2[AppStatus.INSTALLED.ordinal()] = 6;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr2[AppStatus.UNINSTALLING.ordinal()] = 7;
            } catch (NoSuchFieldError unused15) {
            }
        }
    }
}
