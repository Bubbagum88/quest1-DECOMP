package com.oculus.video.projection;

/* loaded from: classes.dex */
public final class ImageStereoMode extends Enum<ImageStereoMode> {
    public static final int SM_2D$70201fa5 = 1;
    public static final int SM_LEFT_RIGHT_3D$70201fa5 = 2;
    public static final int SM_RIGHT_LEFT_3D$70201fa5 = 3;
    public static final int SM_TOP_BOTTOM_3D$70201fa5 = 4;
    public static final int SM_BOTTOM_TOP_3D$70201fa5 = 5;
    public static final int UNKNOWN$70201fa5 = 6;
    private static final /* synthetic */ int[] $VALUES$5d9f772a = {SM_2D$70201fa5, SM_LEFT_RIGHT_3D$70201fa5, SM_RIGHT_LEFT_3D$70201fa5, SM_TOP_BOTTOM_3D$70201fa5, SM_BOTTOM_TOP_3D$70201fa5, UNKNOWN$70201fa5};

    private ImageStereoMode(String str, int i) {
        super(str, i);
    }

    public static int[] values$35d8e26b() {
        return (int[]) $VALUES$5d9f772a.clone();
    }

    public static int fromExoPlayer$543bfe83(int i) {
        if (i == 0) {
            return SM_2D$70201fa5;
        }
        if (i == 1) {
            return SM_TOP_BOTTOM_3D$70201fa5;
        }
        if (i == 2 || i == 3) {
            return SM_LEFT_RIGHT_3D$70201fa5;
        }
        return UNKNOWN$70201fa5;
    }
}
