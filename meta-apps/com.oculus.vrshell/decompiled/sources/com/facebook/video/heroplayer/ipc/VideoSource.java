package com.facebook.video.heroplayer.ipc;

import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class VideoSource implements Parcelable {
    public static final Parcelable.Creator<VideoSource> CREATOR = new Parcelable.Creator<VideoSource>() { // from class: com.facebook.video.heroplayer.ipc.VideoSource.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VideoSource[] newArray(int i) {
            return new VideoSource[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VideoSource createFromParcel(Parcel parcel) {
            return new VideoSource(parcel);
        }
    };
    public String mBroadcasterId;
    public ContentType mContentType;
    public String mImfSpec;
    public boolean mIsAdBreak;
    public boolean mIsAudioDataListenerEnabled;
    public boolean mIsAudioFrameChecksumListenerEnabled;
    public boolean mIsBroadcast;
    public boolean mIsLatencySensitiveBroadcast;
    public boolean mIsLiveTraceEnabled;
    public boolean mIsSpherical;
    public boolean mIsSponsored;
    public boolean mIsUltraLowLatency;
    public long mLiveLatency;
    public long mLiveLatencyTolerance;
    public int mLiveViewerCount;
    public Map<String, String> mLocalVideoUriMappings;
    public int mLowLatencyApplicability;
    public String mManifestContent;
    public String mPlayOrigin;
    public String mPlaySubOrigin;
    public String mRenderMode;
    public Uri mSubtitleUri;
    public String mTrackerId;
    public Uri mUri;
    public String mVideoCodec;
    public String mVideoId;
    public VideoType mVideoType;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public enum VideoType {
        DASH_VOD,
        DASH_LIVE,
        PROGRESSIVE,
        HLS;

        public static boolean isDashLive(VideoType videoType) {
            return videoType == DASH_LIVE;
        }

        public static boolean isHls(VideoType videoType) {
            return videoType == HLS;
        }
    }

    public enum ContentType {
        GENERAL,
        GAMING,
        ESPORTS,
        SPONSORED;

        public static boolean isGamingVideo(ContentType contentType) {
            return contentType == GAMING;
        }

        public static boolean isGamingEsportsVideo(ContentType contentType) {
            return contentType == ESPORTS;
        }
    }

    public VideoSource() {
    }

    public VideoSource(Uri uri, String str, String str2, String str3, Uri uri2, String str4, String str5, VideoType videoType, long j, long j2, int i, boolean z, boolean z2, String str6, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, Map<String, String> map, String str7, boolean z8, ContentType contentType, boolean z9, String str8, int i2, String str9) {
        this.mUri = uri;
        this.mVideoId = str;
        this.mManifestContent = str2;
        this.mVideoCodec = null;
        this.mSubtitleUri = uri2;
        this.mPlayOrigin = str4;
        this.mPlaySubOrigin = str5;
        this.mVideoType = videoType;
        this.mLiveLatency = j;
        this.mLiveLatencyTolerance = j2;
        this.mLowLatencyApplicability = i;
        this.mIsLatencySensitiveBroadcast = z;
        this.mIsUltraLowLatency = z2;
        this.mTrackerId = null;
        this.mLocalVideoUriMappings = map;
        this.mIsSpherical = z3;
        this.mIsSponsored = z4;
        this.mIsAdBreak = false;
        this.mIsLiveTraceEnabled = z6;
        this.mIsAudioDataListenerEnabled = false;
        this.mRenderMode = str7;
        this.mIsBroadcast = z8;
        this.mContentType = contentType;
        this.mIsAudioFrameChecksumListenerEnabled = z9;
        this.mBroadcasterId = str8;
        this.mLiveViewerCount = i2;
        this.mImfSpec = str9;
    }

    public VideoSource(Parcel parcel) {
        ClassLoader classLoader = VideoSource.class.getClassLoader();
        this.mUri = (Uri) parcel.readParcelable(classLoader);
        this.mVideoId = parcel.readString();
        this.mManifestContent = parcel.readString();
        this.mVideoCodec = parcel.readString();
        this.mSubtitleUri = (Uri) parcel.readParcelable(classLoader);
        this.mPlayOrigin = parcel.readString();
        this.mPlaySubOrigin = parcel.readString();
        this.mVideoType = VideoType.valueOf(parcel.readString());
        this.mLiveLatency = parcel.readLong();
        this.mLiveLatencyTolerance = parcel.readLong();
        this.mLowLatencyApplicability = parcel.readInt();
        this.mIsLatencySensitiveBroadcast = parcel.readByte() == 1;
        this.mIsUltraLowLatency = parcel.readByte() == 1;
        this.mTrackerId = parcel.readString();
        int i = parcel.readInt();
        this.mLocalVideoUriMappings = new HashMap();
        for (int i2 = 0; i2 < i; i2++) {
            this.mLocalVideoUriMappings.put(parcel.readString(), parcel.readString());
        }
        this.mIsSpherical = parcel.readByte() == 1;
        this.mIsSponsored = parcel.readByte() == 1;
        this.mIsAdBreak = parcel.readByte() == 1;
        this.mIsLiveTraceEnabled = parcel.readByte() == 1;
        this.mRenderMode = parcel.readString();
        this.mIsBroadcast = parcel.readByte() == 1;
        this.mContentType = ContentType.valueOf(parcel.readString());
        this.mIsAudioDataListenerEnabled = parcel.readByte() == 1;
        this.mIsAudioFrameChecksumListenerEnabled = parcel.readByte() == 1;
        this.mBroadcasterId = parcel.readString();
        this.mLiveViewerCount = parcel.readInt();
        this.mImfSpec = parcel.readString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.mUri, 0);
        parcel.writeString(this.mVideoId);
        parcel.writeString(this.mManifestContent);
        parcel.writeString(this.mVideoCodec);
        parcel.writeParcelable(this.mSubtitleUri, 0);
        parcel.writeString(this.mPlayOrigin);
        parcel.writeString(this.mPlaySubOrigin);
        parcel.writeString(this.mVideoType.name());
        parcel.writeLong(this.mLiveLatency);
        parcel.writeLong(this.mLiveLatencyTolerance);
        parcel.writeInt(this.mLowLatencyApplicability);
        parcel.writeByte(this.mIsLatencySensitiveBroadcast ? (byte) 1 : (byte) 0);
        parcel.writeByte(this.mIsUltraLowLatency ? (byte) 1 : (byte) 0);
        parcel.writeString(this.mTrackerId);
        parcel.writeInt(this.mLocalVideoUriMappings.size());
        for (Map.Entry<String, String> entry : this.mLocalVideoUriMappings.entrySet()) {
            parcel.writeString(entry.getKey());
            parcel.writeString(entry.getValue());
        }
        parcel.writeByte(this.mIsSpherical ? (byte) 1 : (byte) 0);
        parcel.writeByte(this.mIsSponsored ? (byte) 1 : (byte) 0);
        parcel.writeByte(this.mIsAdBreak ? (byte) 1 : (byte) 0);
        parcel.writeByte(this.mIsLiveTraceEnabled ? (byte) 1 : (byte) 0);
        parcel.writeString(this.mRenderMode);
        parcel.writeByte(this.mIsBroadcast ? (byte) 1 : (byte) 0);
        parcel.writeString(this.mContentType.name());
        parcel.writeByte(this.mIsAudioDataListenerEnabled ? (byte) 1 : (byte) 0);
        parcel.writeByte(this.mIsAudioFrameChecksumListenerEnabled ? (byte) 1 : (byte) 0);
        parcel.writeString(this.mBroadcasterId);
        parcel.writeInt(this.mLiveViewerCount);
        parcel.writeString(this.mImfSpec);
    }

    public final int hashCode() {
        int iHashCode = this.mVideoType.hashCode() * 31;
        String str = this.mVideoId;
        int iHashCode2 = (iHashCode + (str != null ? str.hashCode() : 0)) * 31;
        Uri uri = this.mUri;
        return iHashCode2 + (uri != null ? uri.hashCode() : 0);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof VideoSource)) {
            return false;
        }
        VideoSource videoSource = (VideoSource) obj;
        return this.mVideoType == videoSource.mVideoType && equals(this.mUri, videoSource.mUri) && equals(this.mVideoId, videoSource.mVideoId) && equals(this.mContentType, videoSource.mContentType);
    }

    private static boolean equals(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("Type: ");
        sb.append(this.mVideoType);
        if (this.mVideoId != null) {
            sb.append("\n\tId: ");
            sb.append(this.mVideoId);
        }
        if (this.mUri != null) {
            sb.append("\n\tUri: ");
            sb.append(this.mUri);
        }
        if (this.mPlayOrigin != null) {
            sb.append("\n\tOrigin: ");
            sb.append(this.mPlayOrigin);
        }
        if (this.mPlaySubOrigin != null) {
            sb.append("\n\tSubOrigin: ");
            sb.append(this.mPlaySubOrigin);
        }
        sb.append("\n\tDashMPD: ");
        String str = this.mManifestContent;
        sb.append(str == null ? "NULL" : Integer.valueOf(str.length()));
        if (this.mVideoCodec != null) {
            sb.append("\n\tCodec: ");
            sb.append(this.mVideoCodec);
        }
        if (this.mSubtitleUri != null) {
            sb.append("\n\tSubtitle: ");
            sb.append(this.mSubtitleUri);
        }
        sb.append("\n\tliveLatency: ");
        sb.append(this.mLiveLatency);
        sb.append("\n\tliveLatencyTolerance: ");
        sb.append(this.mLiveLatencyTolerance);
        sb.append("\n\tisSpherical: ");
        sb.append(this.mIsSpherical);
        sb.append("\n\tisSponsored: ");
        sb.append(this.mIsSponsored);
        sb.append("\n\tisAdBreak: ");
        sb.append(this.mIsAdBreak);
        sb.append("\n\tisLiveTraceEnabled: ");
        sb.append(this.mIsLiveTraceEnabled);
        sb.append("\n\trenderMode: ");
        sb.append(this.mRenderMode);
        sb.append("\n\tisBroadcast: ");
        sb.append(this.mIsBroadcast);
        sb.append("\n\tcontentType: ");
        sb.append(this.mContentType);
        sb.append("\n\tisAudioDataListenerEnabled: ");
        sb.append(this.mIsAudioDataListenerEnabled);
        sb.append("\n\tliveViewerCount: ");
        sb.append(this.mLiveViewerCount);
        return sb.toString();
    }

    public final String getWarmupKey() {
        StringBuilder sb = new StringBuilder();
        if (this.mVideoId != null) {
            sb.append("\n\tId: ");
            sb.append(this.mVideoId);
        }
        if (this.mUri != null) {
            sb.append("\n\tUri: ");
            sb.append(this.mUri);
        }
        return sb.toString();
    }

    public final boolean isVp9() {
        String str = this.mVideoCodec;
        if (str != null) {
            return str.startsWith("vp9") || this.mVideoCodec.startsWith("vp09");
        }
        String str2 = this.mManifestContent;
        return str2 != null && str2.contains("codecs=\"vp");
    }

    public final boolean isAv1() {
        String str = this.mVideoCodec;
        if (str != null) {
            return str.startsWith("av01");
        }
        String str2 = this.mManifestContent;
        return str2 != null && str2.contains("codecs=\"av01");
    }

    public final boolean isTypeUndefined() {
        String str = this.mVideoCodec;
        return str != null && str.equals("undefined");
    }
}
