package com.oculus.localmedia.metadata;

import com.oculus.video.MediaConstants;

/* loaded from: classes2.dex */
public class SphericalVideoMetadata {
    private String mFormat;
    private String mProjectionType;

    public boolean isSpherical() {
        String str = this.mProjectionType;
        return str != null && (str.equalsIgnoreCase("EQUIRECTANGULAR") || this.mProjectionType.equalsIgnoreCase("CUBEMAP") || this.mProjectionType.equalsIgnoreCase("VR180") || this.mProjectionType.equalsIgnoreCase("DUALFISHEYE") || this.mProjectionType.equalsIgnoreCase("SINGLEFISHEYE"));
    }

    public boolean is180() {
        String str = this.mProjectionType;
        return str != null && (str.equalsIgnoreCase("VR180") || this.mProjectionType.equalsIgnoreCase("DUALFISHEYE") || this.mProjectionType.equalsIgnoreCase("SINGLEFISHEYE"));
    }

    public String getFormat() {
        return this.mFormat;
    }

    private SphericalVideoMetadata(String str, String str2) {
        this.mProjectionType = str;
        this.mFormat = str2;
    }

    public String toString() {
        return "SphericalVideoMetadata{, mProjectionType='" + this.mProjectionType + "', mFormat='" + this.mFormat + "'}";
    }

    public static Builder builder() {
        return new Builder();
    }

    public static class Builder {
        private String mFormat;
        private String mProjectionType;

        public SphericalVideoMetadata from(CachedMetadata cachedMetadata) {
            if (cachedMetadata != null) {
                this.mProjectionType = cachedMetadata.is180() ? "VR180" : cachedMetadata.is360() ? "EQUIRECTANGULAR" : null;
                this.mFormat = cachedMetadata.isTopBotton() ? "3DTB" : cachedMetadata.is3D() ? MediaConstants.VIDEO_FORMAT_3D : "2D";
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

        public SphericalVideoMetadata build() {
            return new SphericalVideoMetadata(this.mProjectionType, this.mFormat);
        }
    }
}
