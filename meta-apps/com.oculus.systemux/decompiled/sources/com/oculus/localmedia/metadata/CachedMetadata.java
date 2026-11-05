package com.oculus.localmedia.metadata;

import androidx.annotation.Nullable;
import com.oculus.localmedia.MediaType;
import com.oculus.video.MediaConstants;
import java.util.Objects;

/* loaded from: classes2.dex */
public class CachedMetadata {
    private boolean mHasAudio;
    private boolean mIs180;
    private boolean mIs360;
    private boolean mIs3D;
    private boolean mIsTopBotton;
    private int mOrientation;
    private MediaType mType;

    public CachedMetadata(MediaType mediaType, boolean z, boolean z2, boolean z3, boolean z4, int i, boolean z5) {
        this.mType = mediaType;
        this.mIs360 = z;
        this.mIs180 = z2;
        this.mIs3D = z3;
        this.mIsTopBotton = z4;
        this.mOrientation = i;
        this.mHasAudio = z5;
    }

    public MediaType getType() {
        return this.mType;
    }

    public boolean is360() {
        return this.mIs360;
    }

    public boolean is180() {
        return this.mIs180;
    }

    public boolean is3D() {
        return this.mIs3D;
    }

    public boolean isTopBotton() {
        return this.mIsTopBotton;
    }

    public int getOrientation() {
        return this.mOrientation;
    }

    public boolean hasAudio() {
        return this.mHasAudio;
    }

    public boolean equals(@Nullable Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof CachedMetadata)) {
            return false;
        }
        CachedMetadata cachedMetadata = (CachedMetadata) obj;
        return this.mType == cachedMetadata.getType() && this.mIs360 == cachedMetadata.is360() && this.mIs180 == cachedMetadata.is180() && this.mIs3D == cachedMetadata.is3D() && this.mIsTopBotton == cachedMetadata.isTopBotton() && this.mOrientation == cachedMetadata.getOrientation() && this.mHasAudio == cachedMetadata.hasAudio();
    }

    public int hashCode() {
        return Objects.hash(this.mType, Boolean.valueOf(this.mIs360), Boolean.valueOf(this.mIs180), Boolean.valueOf(this.mIs3D), Boolean.valueOf(this.mIsTopBotton), Integer.valueOf(this.mOrientation), Boolean.valueOf(this.mHasAudio));
    }

    public String toString() {
        return "CachedMetadata{mType=" + this.mType + ", mIs360=" + this.mIs360 + ", mIs180=" + this.mIs180 + ", mIs3D=" + this.mIs3D + ", mIsTopBotton=" + this.mIsTopBotton + ", mOrientation=" + this.mOrientation + ", mHasAudio=" + this.mHasAudio + '}';
    }

    public static Builder builder() {
        return new Builder();
    }

    public static class Builder {
        private boolean mHasAudio;
        private boolean mIs180;
        private boolean mIs360;
        private boolean mIs3D;
        private boolean mIsTopBotton;
        private int mOrientation;
        private MediaType mType;

        public CachedMetadata from(SphericalVideoMetadata sphericalVideoMetadata) {
            this.mType = MediaType.VIDEO;
            if (sphericalVideoMetadata != null) {
                boolean z = true;
                this.mIs360 = sphericalVideoMetadata.isSpherical() && !sphericalVideoMetadata.is180();
                this.mIs180 = sphericalVideoMetadata.is180();
                this.mIsTopBotton = "3DTB".equalsIgnoreCase(sphericalVideoMetadata.getFormat());
                if (!MediaConstants.VIDEO_FORMAT_3D.equalsIgnoreCase(sphericalVideoMetadata.getFormat()) && !"3DLR".equalsIgnoreCase(sphericalVideoMetadata.getFormat()) && !this.mIsTopBotton) {
                    z = false;
                }
                this.mIs3D = z;
                this.mOrientation = 0;
                this.mHasAudio = false;
            }
            return build();
        }

        public CachedMetadata from(ImageHeaderMetadata imageHeaderMetadata) {
            this.mType = MediaType.IMAGE;
            if (imageHeaderMetadata != null) {
                this.mIs360 = imageHeaderMetadata.isSpherical();
                this.mIs180 = imageHeaderMetadata.is180();
                this.mIsTopBotton = "3DTB".equalsIgnoreCase(imageHeaderMetadata.getFormat());
                this.mIs3D = MediaConstants.VIDEO_FORMAT_3D.equalsIgnoreCase(imageHeaderMetadata.getFormat()) || "3DLR".equalsIgnoreCase(imageHeaderMetadata.getFormat()) || this.mIsTopBotton;
                this.mOrientation = imageHeaderMetadata.getOrientation();
                this.mHasAudio = imageHeaderMetadata.hasAudio();
            }
            return build();
        }

        public CachedMetadata from(FilenameMetadata filenameMetadata, MediaType mediaType) {
            this.mType = mediaType;
            if (filenameMetadata != null) {
                this.mIs360 = "SPHERICAL".equalsIgnoreCase(filenameMetadata.getPresentationFormat());
                boolean z = true;
                this.mIs180 = filenameMetadata.getFovX() == 180.0f;
                this.mIsTopBotton = "3DTB".equalsIgnoreCase(filenameMetadata.getFormat());
                if (!MediaConstants.VIDEO_FORMAT_3D.equalsIgnoreCase(filenameMetadata.getFormat()) && !"3DLR".equalsIgnoreCase(filenameMetadata.getFormat()) && !this.mIsTopBotton) {
                    z = false;
                }
                this.mIs3D = z;
                this.mOrientation = 0;
                this.mHasAudio = false;
            }
            return build();
        }

        public Builder copy(CachedMetadata cachedMetadata) {
            this.mType = cachedMetadata.getType();
            this.mIs360 = cachedMetadata.is360();
            this.mIs180 = cachedMetadata.is180();
            this.mIsTopBotton = cachedMetadata.isTopBotton();
            this.mIs3D = cachedMetadata.is3D();
            this.mOrientation = cachedMetadata.getOrientation();
            this.mHasAudio = cachedMetadata.hasAudio();
            return this;
        }

        public Builder setType(MediaType mediaType) {
            this.mType = mediaType;
            return this;
        }

        public Builder setIs360(boolean z) {
            this.mIs360 = z;
            return this;
        }

        public Builder setIs180(boolean z) {
            this.mIs180 = z;
            return this;
        }

        public Builder setIs3D(boolean z) {
            this.mIs3D = z;
            return this;
        }

        public Builder setIsTopBotton(boolean z) {
            this.mIsTopBotton = z;
            return this;
        }

        public Builder setOrientation(int i) {
            this.mOrientation = i;
            return this;
        }

        public Builder setHasAudio(boolean z) {
            this.mHasAudio = z;
            return this;
        }

        public CachedMetadata build() {
            return new CachedMetadata(this.mType, this.mIs360, this.mIs180, this.mIs3D, this.mIsTopBotton, this.mOrientation, this.mHasAudio);
        }
    }
}
