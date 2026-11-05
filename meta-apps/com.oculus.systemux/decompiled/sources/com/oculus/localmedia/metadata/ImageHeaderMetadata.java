package com.oculus.localmedia.metadata;

import com.oculus.video.MediaConstants;

/* loaded from: classes2.dex */
public class ImageHeaderMetadata {
    private String mFormat;
    private boolean mHasAudio;
    private int mOrientationDegrees;
    private String mProjectionType;

    public boolean isSpherical() {
        String str = this.mProjectionType;
        return str != null && (str.equalsIgnoreCase("EQUIRECTANGULAR") || this.mProjectionType.equalsIgnoreCase("VR180"));
    }

    public boolean is180() {
        String str = this.mProjectionType;
        return str != null && str.equalsIgnoreCase("VR180");
    }

    public String getFormat() {
        return this.mFormat;
    }

    public int getOrientation() {
        return this.mOrientationDegrees;
    }

    public boolean hasAudio() {
        return this.mHasAudio;
    }

    private ImageHeaderMetadata(String str, String str2, int i, boolean z) {
        this.mProjectionType = str;
        this.mFormat = str2;
        this.mOrientationDegrees = i;
        this.mHasAudio = z;
    }

    public String toString() {
        return "ImageHeaderMetadata{mProjectionType='" + this.mProjectionType + "', mFormat='" + this.mFormat + "', mOrientationDegrees=" + this.mOrientationDegrees + ", mHasAudio=" + this.mHasAudio + '}';
    }

    public static Builder builder() {
        return new Builder();
    }

    public static class Builder {
        private String mFormat;
        private boolean mHasAudio;
        private int mOrientationDegrees;
        private String mProjectionType;

        public ImageHeaderMetadata from(CachedMetadata cachedMetadata) {
            if (cachedMetadata != null) {
                this.mProjectionType = cachedMetadata.is180() ? "VR180" : cachedMetadata.is360() ? "EQUIRECTANGULAR" : null;
                this.mFormat = cachedMetadata.isTopBotton() ? "3DTB" : cachedMetadata.is3D() ? MediaConstants.VIDEO_FORMAT_3D : "2D";
                this.mOrientationDegrees = cachedMetadata.getOrientation();
                this.mHasAudio = cachedMetadata.hasAudio();
            }
            return build();
        }

        public Builder setProjectionType(String str) {
            this.mProjectionType = str;
            return this;
        }

        public Builder setFormat(String str) {
            this.mFormat = str;
            return this;
        }

        public Builder setOrientation(int i) {
            this.mOrientationDegrees = i;
            return this;
        }

        public Builder setHasAudio(boolean z) {
            this.mHasAudio = z;
            return this;
        }

        public ImageHeaderMetadata build() {
            return new ImageHeaderMetadata(this.mProjectionType, this.mFormat, this.mOrientationDegrees, this.mHasAudio);
        }
    }
}
