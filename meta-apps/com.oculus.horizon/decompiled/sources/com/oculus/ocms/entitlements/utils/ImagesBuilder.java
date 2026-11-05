package com.oculus.ocms.entitlements.utils;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u000e\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002JX\u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\u0014\u0012\u0004\u0012\u00020\u00150\u00132\b\u0010\u0016\u001a\u0004\u0018\u00010\u00172\b\u0010\u0018\u001a\u0004\u0018\u00010\u00172\b\u0010\u0019\u001a\u0004\u0018\u00010\u00172\b\u0010\u001a\u001a\u0004\u0018\u00010\u00172\b\u0010\u001b\u001a\u0004\u0018\u00010\u00172\b\u0010\u001c\u001a\u0004\u0018\u00010\u00172\b\u0010\u001d\u001a\u0004\u0018\u00010\u0017R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lcom/oculus/ocms/entitlements/utils/ImagesBuilder;", "", "()V", "IMAGE_HERO_HEIGHT", "", "IMAGE_HERO_WIDTH", "IMAGE_LANDSCAPE_HEIGHT", "IMAGE_LANDSCAPE_MEDIUM_HEIGHT", "IMAGE_LANDSCAPE_MEDIUM_WIDTH", "IMAGE_LANDSCAPE_WIDTH", "IMAGE_MAIN_HEIGHT", "IMAGE_MAIN_WIDTH", "IMAGE_SQUARE_HEIGHT", "IMAGE_SQUARE_WIDTH", "IMAGE_TINY_HEIGHT", "IMAGE_TINY_WIDTH", "IMAGE_TRANSPARENT_LOGO_HEIGHT", "IMAGE_TRANSPARENT_LOGO_WIDTH", "createImages", "", "Lcom/oculus/library/model/Image$ImageName;", "Lcom/oculus/library/model/Image;", "squareImageUrl", "", "mainImageUrl", "tinyImageUrl", "landscapeSmallImageUri", "landscapeMediumImageUri", "heroImageUri", "transparentLogoImageUri", "fbandroid.java.com.oculus.ocms.entitlements.utils.utils"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class ImagesBuilder {
    public static final int IMAGE_HERO_HEIGHT = 308;
    public static final int IMAGE_HERO_WIDTH = 1029;
    public static final int IMAGE_LANDSCAPE_HEIGHT = 120;
    public static final int IMAGE_LANDSCAPE_MEDIUM_HEIGHT = 405;
    public static final int IMAGE_LANDSCAPE_MEDIUM_WIDTH = 720;
    public static final int IMAGE_LANDSCAPE_WIDTH = 360;
    public static final int IMAGE_MAIN_HEIGHT = 405;
    public static final int IMAGE_MAIN_WIDTH = 720;
    public static final int IMAGE_SQUARE_HEIGHT = 720;
    public static final int IMAGE_SQUARE_WIDTH = 720;
    public static final int IMAGE_TINY_HEIGHT = 203;
    public static final int IMAGE_TINY_WIDTH = 360;
    public static final int IMAGE_TRANSPARENT_LOGO_HEIGHT = 203;
    public static final int IMAGE_TRANSPARENT_LOGO_WIDTH = 360;

    @NotNull
    public static final ImagesBuilder INSTANCE = new ImagesBuilder();
}
