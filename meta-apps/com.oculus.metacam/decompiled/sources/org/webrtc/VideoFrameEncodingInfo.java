package org.webrtc;

/* loaded from: classes.dex */
public class VideoFrameEncodingInfo {
    public final RoiRect[] roiFrame;

    @CalledByNative
    public VideoFrameEncodingInfo(RoiRect[] roiRectArr) {
        this.roiFrame = roiRectArr;
    }

    @CalledByNative
    public RoiRect[] getRoiFrame() {
        return this.roiFrame;
    }
}
