package com.oculus.localmedia;

import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.os.Environment;
import android.provider.MediaStore;
import android.util.Log;
import com.oculus.authapi.AuthPrivateContract;
import com.oculus.localmedia.database.LocalMediaCacheDatabase;
import com.oculus.localmedia.metadata.CachedMetadata;
import com.oculus.localmedia.metadata.CachedMetadataManager;
import com.oculus.localmedia.metadata.FilenameMetadata;
import com.oculus.localmedia.metadata.FilenameMetadataParser;
import com.oculus.localmedia.metadata.ImageHeaderMetadata;
import com.oculus.localmedia.metadata.ImageHeaderMetadataParser;
import com.oculus.localmedia.metadata.SidecarMetadata;
import com.oculus.localmedia.metadata.SidecarMetadataParser;
import com.oculus.localmedia.metadata.SphericalVideoMetadata;
import com.oculus.localmedia.metadata.SphericalVideoMetadataParser;
import com.oculus.modules.PartyCallsManagerModuleImpl;
import java.io.File;
import java.io.FileOutputStream;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class MediaItem {
    private String mAudioFilePath;
    private String mAuthHeader;
    private long mDateAdded;
    private String mDownloadUrl;
    private int mDurationSecs;
    private String mExternalFilePath;
    private String mExternalThumbnailFilePath;
    private String mFilePath;
    private long mFileSize;
    private FilenameMetadata mFilenameMetadata;
    private String mFolderPath;
    private int mHeight;
    private ImageHeaderMetadata mImageHeaderMetadata;
    private int mInternalId;
    private boolean mIsDownloadable;
    private boolean mIsPrivate;
    private double mLatitude;
    private double mLongitude;
    private String mMimeType;
    private String mName;
    private int mRemoteDeviceId;
    private String mRemoteFileId;
    private boolean mRequiresHydration;
    private SidecarMetadata mSidecarMetadata;
    private String mSource;
    private SphericalVideoMetadata mSphericalVideoMetadata;
    private int mThumbOrientation;
    private String mThumbnailFilePath;
    private MediaType mType;
    private int mWidth;
    public static Comparator<MediaItem> DATE_ADDED_COMPARATOR = new Comparator<MediaItem>() { // from class: com.oculus.localmedia.MediaItem.1
        @Override // java.util.Comparator
        public int compare(MediaItem mediaItem, MediaItem mediaItem2) {
            return (int) (mediaItem2.mDateAdded - mediaItem.mDateAdded);
        }
    };
    public static Comparator<MediaItem> DURATION_COMPARATOR = new Comparator<MediaItem>() { // from class: com.oculus.localmedia.MediaItem.2
        @Override // java.util.Comparator
        public int compare(MediaItem mediaItem, MediaItem mediaItem2) {
            return mediaItem2.mDurationSecs - mediaItem.mDurationSecs;
        }
    };
    public static Comparator<MediaItem> FILE_SIZE_COMPARATOR = new Comparator<MediaItem>() { // from class: com.oculus.localmedia.MediaItem.3
        @Override // java.util.Comparator
        public int compare(MediaItem mediaItem, MediaItem mediaItem2) {
            return (int) (mediaItem2.mFileSize - mediaItem.mFileSize);
        }
    };
    public static Comparator<MediaItem> NAME_COMPARATOR = new Comparator<MediaItem>() { // from class: com.oculus.localmedia.MediaItem.4
        @Override // java.util.Comparator
        public int compare(MediaItem mediaItem, MediaItem mediaItem2) {
            return mediaItem.getDisplayName().compareToIgnoreCase(mediaItem2.getDisplayName());
        }
    };
    private static final String[] MEDIA_ID_PROJECTION = {"_id"};
    private static final String[] IMAGE_THUMBNAIL_PROJECTION = {"_id", "image_id", "_data"};
    private static final String[] VIDEO_THUMBNAIL_PROJECTION = {"_id", "video_id", "_data"};

    private MediaItem(MediaType mediaType, int i, String str, String str2, String str3, int i2, String str4, long j, int i3, long j2, int i4, int i5, String str5, String str6, boolean z, String str7, String str8, double d, double d2, boolean z2, boolean z3, int i6) {
        String str9 = str4;
        this.mType = mediaType;
        this.mFilePath = str;
        this.mInternalId = i;
        this.mThumbnailFilePath = str2;
        this.mRemoteFileId = str3;
        this.mRemoteDeviceId = i2;
        this.mName = str9;
        this.mDateAdded = j;
        this.mDurationSecs = i3;
        this.mFileSize = j2;
        this.mWidth = i4;
        this.mHeight = i5;
        this.mMimeType = str5;
        this.mSource = str6;
        this.mIsDownloadable = z;
        this.mDownloadUrl = str7;
        this.mAuthHeader = str8;
        this.mLatitude = d;
        this.mLongitude = d2;
        this.mIsPrivate = z2;
        SidecarMetadata sidecarMetadata = null;
        this.mFolderPath = isLocal() ? MediaProviderUtils.getFolderPath(str) : null;
        this.mFilenameMetadata = FilenameMetadataParser.parse((isLocal() || str9 == null || str4.isEmpty()) ? str : str9, mediaType);
        if (isLocal() && isVideo()) {
            sidecarMetadata = SidecarMetadataParser.parse(str);
        }
        this.mSidecarMetadata = sidecarMetadata;
        this.mImageHeaderMetadata = getPanoImageMetadata();
        this.mRequiresHydration = z3;
        this.mThumbOrientation = i6;
    }

    public static Builder builder() {
        return new Builder();
    }

    public boolean isVideo() {
        return this.mType == MediaType.VIDEO;
    }

    public boolean isImage() {
        return this.mType == MediaType.IMAGE;
    }

    public boolean isLocal() {
        String str = this.mSource;
        return str == null || str.equalsIgnoreCase("local");
    }

    public boolean isCamera() {
        String str = this.mSource;
        return str != null && str.equalsIgnoreCase("camera");
    }

    public boolean isExternalStorage() {
        String str = this.mSource;
        return str != null && str.equalsIgnoreCase("external_storage");
    }

    public boolean isDeletable() {
        if (!isLocal()) {
            return false;
        }
        String externalStorageDirectory = MediaProviderUtils.getExternalStorageDirectory();
        if (externalStorageDirectory == null || externalStorageDirectory.isEmpty()) {
            return true;
        }
        String str = this.mFilePath;
        return (str == null || str.toLowerCase().startsWith(externalStorageDirectory.toLowerCase())) ? false : true;
    }

    public String getSource() {
        String str = this.mSource;
        return str != null ? str : "local";
    }

    public MediaType getType() {
        return this.mType;
    }

    public String getFilePath() {
        return this.mFilePath;
    }

    public String getExternalFilePath() {
        String str = this.mExternalFilePath;
        return str != null ? str : this.mFilePath;
    }

    public String getRemoteFileId() {
        return this.mRemoteFileId;
    }

    public int getRemoteDeviceId() {
        return this.mRemoteDeviceId;
    }

    public String getThumbnailFilePath() {
        return this.mThumbnailFilePath;
    }

    public String getExternalThumbnailFilePath() {
        String str = this.mExternalThumbnailFilePath;
        return str != null ? str : this.mThumbnailFilePath;
    }

    public String getFolderPath() {
        return this.mFolderPath;
    }

    public long getId() {
        String str = this.mRemoteFileId;
        if (str == null) {
            str = this.mFilePath;
        }
        long j = this.mFileSize;
        if (j == 0) {
            j = this.mDateAdded;
        }
        return (j & 4294967295L) | (Math.abs(str.hashCode()) << 32);
    }

    public String getMimeType() {
        return this.mMimeType;
    }

    public long getFileSize() {
        return this.mFileSize;
    }

    public long getDateAdded() {
        return this.mDateAdded;
    }

    public int getDurationSecs() {
        return this.mDurationSecs;
    }

    private boolean shouldSwapDimensions() {
        String str = this.mSource;
        if (str == null || !str.equalsIgnoreCase("DROPBOX")) {
            return false;
        }
        return getOrientation() == 90 || getOrientation() == 180;
    }

    public int getWidth() {
        return shouldSwapDimensions() ? this.mHeight : this.mWidth;
    }

    public int getHeight() {
        return shouldSwapDimensions() ? this.mWidth : this.mHeight;
    }

    public String getDisplayName() {
        SidecarMetadata sidecarMetadata = this.mSidecarMetadata;
        if (sidecarMetadata != null && sidecarMetadata.getTitle() != null) {
            return this.mSidecarMetadata.getTitle();
        }
        String str = this.mName;
        if (str != null) {
            return str;
        }
        FilenameMetadata filenameMetadata = this.mFilenameMetadata;
        return filenameMetadata != null ? filenameMetadata.getTitle() : "";
    }

    public String getDownloadUrl() {
        return this.mDownloadUrl;
    }

    public String getAuthHeader() {
        return this.mAuthHeader;
    }

    public String getFormat() {
        SidecarMetadata sidecarMetadata = this.mSidecarMetadata;
        if (sidecarMetadata != null && sidecarMetadata.getFormat() != null) {
            return this.mSidecarMetadata.getFormat();
        }
        FilenameMetadata filenameMetadata = this.mFilenameMetadata;
        if (filenameMetadata != null && filenameMetadata.getFormat() != null) {
            return this.mFilenameMetadata.getFormat();
        }
        SphericalVideoMetadata sphericalVideoMetadata = this.mSphericalVideoMetadata;
        if (sphericalVideoMetadata != null && sphericalVideoMetadata.isSpherical() && this.mSphericalVideoMetadata.getFormat() != null) {
            return this.mSphericalVideoMetadata.getFormat();
        }
        ImageHeaderMetadata imageHeaderMetadata = this.mImageHeaderMetadata;
        return (imageHeaderMetadata == null || imageHeaderMetadata.getFormat() == null) ? "UNKNOWN" : this.mImageHeaderMetadata.getFormat();
    }

    public String getPresentationFormat() {
        SphericalVideoMetadata sphericalVideoMetadata = this.mSphericalVideoMetadata;
        if (sphericalVideoMetadata != null && sphericalVideoMetadata.isSpherical()) {
            return this.mSphericalVideoMetadata.is180() ? "VR180" : "SPHERICAL";
        }
        ImageHeaderMetadata imageHeaderMetadata = this.mImageHeaderMetadata;
        if (imageHeaderMetadata != null && imageHeaderMetadata.isSpherical()) {
            return this.mImageHeaderMetadata.is180() ? "VR180" : "SPHERICAL";
        }
        FilenameMetadata filenameMetadata = this.mFilenameMetadata;
        return (filenameMetadata == null || filenameMetadata.getPresentationFormat() == null) ? "RECT" : this.mFilenameMetadata.getPresentationFormat();
    }

    public float getFovX() {
        FilenameMetadata filenameMetadata = this.mFilenameMetadata;
        if (filenameMetadata == null || filenameMetadata.getFovX() == 0.0f) {
            return 0.0f;
        }
        return this.mFilenameMetadata.getFovX();
    }

    public String getVisibility() {
        return this.mIsPrivate ? "private" : "public";
    }

    public int getOrientation() {
        ImageHeaderMetadata imageHeaderMetadata = this.mImageHeaderMetadata;
        if (imageHeaderMetadata != null) {
            return imageHeaderMetadata.getOrientation();
        }
        return 0;
    }

    public boolean hasAudio() {
        ImageHeaderMetadata imageHeaderMetadata = this.mImageHeaderMetadata;
        if (imageHeaderMetadata != null) {
            return imageHeaderMetadata.hasAudio();
        }
        return false;
    }

    public String getAudioFilePath() {
        return this.mAudioFilePath;
    }

    protected void setThumbnailFilePath(String str) {
        this.mThumbnailFilePath = str;
    }

    protected boolean requiresHydration() {
        if (isLocal() && hasAudio() && this.mAudioFilePath == null) {
            return true;
        }
        return this.mRequiresHydration;
    }

    public JSONObject toJSON() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put(AuthPrivateContract.EXTRA_TYPE, getType());
            jSONObject.put("id", String.valueOf(getId()));
            if (getFilePath() != null) {
                jSONObject.put("path", getExternalFilePath());
            }
            if (getRemoteFileId() != null) {
                jSONObject.put("remoteFileId", getRemoteFileId());
            }
            jSONObject.put("remoteDeviceId", getRemoteDeviceId());
            jSONObject.put("thumb", getExternalThumbnailFilePath());
            jSONObject.put("name", getDisplayName());
            jSONObject.put("mimeType", getMimeType());
            jSONObject.put(PartyCallsManagerModuleImpl.SOURCE, getSource());
            jSONObject.put("visibility", getVisibility());
            jSONObject.put("isDeletable", isDeletable());
            jSONObject.put("isDownloadable", this.mIsDownloadable);
            if (getDownloadUrl() != null) {
                jSONObject.put("downloadUrl", getDownloadUrl());
            }
            if (getAuthHeader() != null) {
                jSONObject.put("authHeader", getAuthHeader());
            }
            if (this.mDateAdded != 0) {
                jSONObject.put("date", this.mDateAdded);
            }
            if (this.mDurationSecs != 0) {
                jSONObject.put("duration", this.mDurationSecs);
            }
            if (this.mFileSize != 0) {
                jSONObject.put("size", this.mFileSize);
            }
            if (this.mHeight > 0 && this.mWidth > 0) {
                jSONObject.put("height", getHeight());
                jSONObject.put("width", getWidth());
            }
            if (this.mLatitude != 0.0d) {
                jSONObject.put("latitude", this.mLatitude);
            }
            if (this.mLongitude != 0.0d) {
                jSONObject.put("longitude", this.mLongitude);
            }
            if (getOrientation() != 0) {
                jSONObject.put("orientation", getOrientation());
            }
            jSONObject.put("format", getFormat());
            jSONObject.put("presentationFormat", getPresentationFormat());
            if (getFovX() > 0.0f) {
                jSONObject.put("fovX", getFovX());
            }
            if (requiresHydration()) {
                jSONObject.put("requiresHydration", true);
            }
            if (this.mThumbOrientation != Integer.MAX_VALUE) {
                jSONObject.put("thumbOrientation", this.mThumbOrientation);
            }
            if (getAudioFilePath() != null) {
                jSONObject.put("audioPath", getAudioFilePath());
            }
            return jSONObject;
        } catch (JSONException unused) {
            Log.e(LocalMediaManager.TAG, "Could not serialize to JSON media with path : " + this.mFilePath);
            return null;
        }
    }

    public String toString() {
        return toJSON().toString();
    }

    public static class Builder {
        private String mAuthHeader;
        private long mDateAdded;
        private String mDownloadUrl;
        private int mDurationSecs;
        private String mFilePath;
        private long mFileSize;
        private int mHeight;
        private int mInternalId;
        private boolean mIsDownloadable;
        private boolean mIsPrivate;
        private double mLatitude;
        private double mLongitude;
        private String mMimeType;
        private String mName;
        private int mRemoteDeviceId;
        private String mRemoteFileId;
        private boolean mRequiresHydration;
        private String mSource;
        private int mThumbOrientation = Integer.MAX_VALUE;
        private String mThumbnailFilePath;
        private MediaType mType;
        private int mWidth;

        public static Builder from(MediaItem mediaItem) {
            Builder builder = new Builder();
            builder.mType = mediaItem.mType;
            builder.mDurationSecs = mediaItem.mDurationSecs;
            builder.mDateAdded = mediaItem.mDateAdded;
            builder.mFileSize = mediaItem.mFileSize;
            builder.mFilePath = mediaItem.mFilePath;
            builder.mInternalId = mediaItem.mInternalId;
            builder.mThumbnailFilePath = mediaItem.mThumbnailFilePath;
            builder.mRemoteFileId = mediaItem.mRemoteFileId;
            builder.mRemoteDeviceId = mediaItem.mRemoteDeviceId;
            builder.mName = mediaItem.mName;
            builder.mWidth = mediaItem.mWidth;
            builder.mHeight = mediaItem.mHeight;
            builder.mMimeType = mediaItem.mMimeType;
            builder.mSource = mediaItem.mSource;
            builder.mIsDownloadable = mediaItem.mIsDownloadable;
            builder.mDownloadUrl = mediaItem.mDownloadUrl;
            builder.mAuthHeader = mediaItem.mAuthHeader;
            builder.mLatitude = mediaItem.mLatitude;
            builder.mLongitude = mediaItem.mLongitude;
            builder.mIsPrivate = mediaItem.mIsPrivate;
            builder.mRequiresHydration = mediaItem.mRequiresHydration;
            builder.mThumbOrientation = mediaItem.mThumbOrientation;
            return builder;
        }

        public static Builder fromJson(String str) {
            Builder builder = new Builder();
            try {
                JSONObject jSONObject = new JSONObject(str);
                builder.mType = MediaType.parse(jSONObject.getString(AuthPrivateContract.EXTRA_TYPE));
                builder.mName = jSONObject.getString("name");
                builder.mFilePath = jSONObject.optString("path");
                builder.mRemoteFileId = jSONObject.optString("remoteFileId");
                builder.mDownloadUrl = jSONObject.optString("downloadUrl");
                builder.mMimeType = jSONObject.getString("mimeType");
                builder.mFileSize = jSONObject.optInt("size");
                builder.mDateAdded = jSONObject.optLong("date");
                builder.mSource = jSONObject.getString(PartyCallsManagerModuleImpl.SOURCE);
                builder.mRequiresHydration = jSONObject.optBoolean("requiresHydration");
                builder.mThumbOrientation = jSONObject.optInt("thumbOrientation", Integer.MAX_VALUE);
                return builder;
            } catch (JSONException unused) {
                throw new IllegalArgumentException("Invalid item json : " + str);
            }
        }

        public Builder setType(MediaType mediaType) {
            this.mType = mediaType;
            return this;
        }

        public Builder setDurationSecs(int i) {
            this.mDurationSecs = i;
            return this;
        }

        public Builder setDateAdded(long j) {
            this.mDateAdded = j;
            return this;
        }

        public Builder setFileSize(long j) {
            this.mFileSize = j;
            return this;
        }

        public Builder setFilePath(String str) {
            this.mFilePath = str;
            return this;
        }

        public Builder setInternalId(int i) {
            this.mInternalId = i;
            return this;
        }

        public Builder setThumbnailFilePath(String str) {
            this.mThumbnailFilePath = str;
            return this;
        }

        public Builder setRemoteFileId(String str) {
            this.mRemoteFileId = str;
            return this;
        }

        public Builder setRemoteDeviceId(int i) {
            this.mRemoteDeviceId = i;
            return this;
        }

        public Builder setName(String str) {
            this.mName = str;
            return this;
        }

        public Builder setWidth(int i) {
            this.mWidth = i;
            return this;
        }

        public Builder setHeight(int i) {
            this.mHeight = i;
            return this;
        }

        public Builder setMimeType(String str) {
            this.mMimeType = str;
            return this;
        }

        public Builder setSource(String str) {
            this.mSource = str;
            return this;
        }

        public Builder setIsDownloadable(boolean z) {
            this.mIsDownloadable = z;
            return this;
        }

        public Builder setDownloadUrl(String str) {
            this.mDownloadUrl = str;
            this.mIsDownloadable = (str == null || str.isEmpty()) ? false : true;
            return this;
        }

        public Builder setAuthHeader(String str) {
            this.mAuthHeader = str;
            return this;
        }

        public Builder setLatitude(double d) {
            this.mLatitude = d;
            return this;
        }

        public Builder setLongitude(double d) {
            this.mLongitude = d;
            return this;
        }

        public Builder setIsPrivate(boolean z) {
            this.mIsPrivate = z;
            return this;
        }

        public Builder setRequiresHydration(boolean z) {
            this.mRequiresHydration = z;
            return this;
        }

        public Builder setThumbOrientation(int i) {
            this.mThumbOrientation = i;
            return this;
        }

        public MediaItem build() {
            if (this.mFilePath == null && this.mRemoteFileId == null) {
                Log.e(LocalMediaManager.TAG, "Either FilePath or mRemoteFileId must be supplied to build a media item.");
                return null;
            }
            if (this.mMimeType == null) {
                Log.e(LocalMediaManager.TAG, "MimeType is mandatory to build a media item.");
                return null;
            }
            if (this.mFileSize == 0 && this.mDateAdded == 0) {
                Log.e(LocalMediaManager.TAG, "FileSize or DateAdded (timestamp) is mandatory to build a media item id.");
                return null;
            }
            return new MediaItem(this.mType, this.mInternalId, this.mFilePath, this.mThumbnailFilePath, this.mRemoteFileId, this.mRemoteDeviceId, this.mName, this.mDateAdded, this.mDurationSecs, this.mFileSize, this.mWidth, this.mHeight, this.mMimeType, this.mSource, this.mIsDownloadable, this.mDownloadUrl, this.mAuthHeader, this.mLatitude, this.mLongitude, this.mIsPrivate, this.mRequiresHydration, this.mThumbOrientation);
        }
    }

    /* renamed from: com.oculus.localmedia.MediaItem$5, reason: invalid class name */
    static /* synthetic */ class AnonymousClass5 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$localmedia$MediaSort = new int[MediaSort.values().length];

        static {
            try {
                $SwitchMap$com$oculus$localmedia$MediaSort[MediaSort.NAME.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$localmedia$MediaSort[MediaSort.DATE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$localmedia$MediaSort[MediaSort.DURATION.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$localmedia$MediaSort[MediaSort.SIZE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public static void sort(List<MediaItem> list, MediaSort mediaSort, boolean z) {
        Comparator<MediaItem> comparator;
        int i = AnonymousClass5.$SwitchMap$com$oculus$localmedia$MediaSort[mediaSort.ordinal()];
        if (i == 1) {
            comparator = NAME_COMPARATOR;
        } else if (i == 2) {
            comparator = DATE_ADDED_COMPARATOR;
        } else if (i == 3) {
            comparator = DURATION_COMPARATOR;
        } else if (i == 4) {
            comparator = FILE_SIZE_COMPARATOR;
        } else {
            comparator = NAME_COMPARATOR;
        }
        if (z) {
            comparator = Collections.reverseOrder(comparator);
        }
        Collections.sort(list, comparator);
    }

    public void prepare(Context context, LocalMediaConfig localMediaConfig, MediaQuery mediaQuery) {
        prepare(context, localMediaConfig, mediaQuery, false);
    }

    public void prepare(Context context, LocalMediaConfig localMediaConfig, MediaQuery mediaQuery, boolean z) {
        ensureThumbnailPath(context);
        if (this.mSphericalVideoMetadata == null) {
            this.mSphericalVideoMetadata = getSphericalVideoMetadata();
        }
        if (this.mImageHeaderMetadata == null) {
            this.mImageHeaderMetadata = getPanoImageMetadata();
        }
        if (localMediaConfig != null && localMediaConfig.getMediaUriManager() != null) {
            this.mExternalThumbnailFilePath = localMediaConfig.getMediaUriManager().getThumbnailUrl(this, mediaQuery.ExternalHost).toString();
            this.mExternalFilePath = localMediaConfig.getMediaUriManager().getMediaUrl(this, mediaQuery.ExternalHost).toString();
            String str = this.mSource;
            if (str == null) {
                str = "PHONE";
            }
            this.mSource = str;
        }
        if (z && hasAudio()) {
            this.mAudioFilePath = MediaProviderUtils.saveToCache(context, MediaProviderUtils.extractAudioFromXMPHeader(this.mFilePath), "audio_" + getId() + ".mp4");
        }
    }

    public int moveMedia(ContentResolver contentResolver, String str) {
        try {
            ContentValues contentValues = new ContentValues();
            contentValues.put("_data", str);
            return contentResolver.update(MediaStore.Files.getContentUri("external"), contentValues, "_data=?", new String[]{this.mFilePath});
        } catch (Exception unused) {
            return 0;
        }
    }

    public int deleteMedia(ContentResolver contentResolver) {
        try {
            return contentResolver.delete(MediaStore.Files.getContentUri("external"), "_data=?", new String[]{this.mFilePath});
        } catch (Exception unused) {
            return 0;
        }
    }

    public void ensureThumbnailPath(Context context) {
        ContentResolver contentResolver = context.getContentResolver();
        if (isLocal() && getThumbnailFilePath() == null) {
            long mediaId = getMediaId(contentResolver);
            if (mediaId == 0) {
                String generateThumbnailOurself = generateThumbnailOurself(context);
                if (generateThumbnailOurself != null) {
                    setThumbnailFilePath(generateThumbnailOurself);
                    return;
                }
                return;
            }
            String thumbnailPath = getThumbnailPath(contentResolver, mediaId);
            if (thumbnailPath == null) {
                generateThumbnailViaAndroid(contentResolver, mediaId);
                thumbnailPath = getThumbnailPath(contentResolver, mediaId);
            }
            setThumbnailFilePath(maybeHandleContentProviderPath(thumbnailPath, mediaId, contentResolver));
        }
    }

    private String maybeHandleContentProviderPath(String str, long j, ContentResolver contentResolver) {
        File externalStoragePublicDirectory;
        if (str != null && str.startsWith("/mnt/content")) {
            if (str.contains("video/media")) {
                externalStoragePublicDirectory = Environment.getExternalStoragePublicDirectory(Environment.DIRECTORY_MOVIES);
            } else if (str.contains("images/media")) {
                externalStoragePublicDirectory = Environment.getExternalStoragePublicDirectory(Environment.DIRECTORY_PICTURES);
            } else {
                Log.e(LocalMediaManager.TAG, "Unable to transform path " + str);
            }
            if (externalStoragePublicDirectory == null) {
                Log.e(LocalMediaManager.TAG, "Unable to resolve dir for " + str);
                return str;
            }
            String str2 = externalStoragePublicDirectory.getAbsolutePath() + File.separator + ".thumbnails" + File.separator + j + ".jpg";
            File file = new File(str2);
            if (!file.exists()) {
                Log.d(LocalMediaManager.TAG, "Generate thumbnail at " + str2);
                if (!generateThumbnailViaAndroid(contentResolver, j)) {
                    Log.e(LocalMediaManager.TAG, "Unable to generate thumbnail for " + j);
                    try {
                        new FileOutputStream(file).close();
                    } catch (Exception unused) {
                        Log.e(LocalMediaManager.TAG, "Unable to generate dummy thumbnail for " + j);
                    }
                }
            }
            return str2;
        }
        return str;
    }

    private String generateThumbnailOurself(Context context) {
        return generateThumbnail(context, getFilePath(), getId(), isVideo());
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x00ad A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String generateThumbnail(android.content.Context r3, java.lang.String r4, long r5, boolean r7) {
        /*
            r0 = 0
            java.io.File r1 = new java.io.File     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.StringBuilder r2 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r2.<init>()     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.io.File r3 = r3.getFilesDir()     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r2.append(r3)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.String r3 = java.io.File.separator     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r2.append(r3)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.String r3 = ".thumbnails"
            r2.append(r3)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.String r3 = r2.toString()     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r1.<init>(r3)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            boolean r3 = r1.exists()     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            if (r3 != 0) goto L29
            r1.mkdir()     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
        L29:
            java.lang.StringBuilder r3 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r3.<init>()     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.String r1 = r1.getAbsolutePath()     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r3.append(r1)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.String r1 = java.io.File.separator     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r3.append(r1)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r3.append(r5)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.String r5 = ".jpg"
            r3.append(r5)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.String r3 = r3.toString()     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.io.File r5 = new java.io.File     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r5.<init>(r3)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            boolean r5 = r5.exists()     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            if (r5 == 0) goto L52
            return r3
        L52:
            java.lang.String r5 = com.oculus.localmedia.LocalMediaManager.TAG     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.StringBuilder r6 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.String r1 = "Generate thumbnail for : "
            r6.<init>(r1)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r6.append(r4)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            java.lang.String r6 = r6.toString()     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            android.util.Log.d(r5, r6)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            if (r7 == 0) goto L6d
            r5 = 1
            android.graphics.Bitmap r5 = android.media.ThumbnailUtils.createVideoThumbnail(r4, r5)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            goto L79
        L6d:
            android.graphics.Bitmap r5 = android.graphics.BitmapFactory.decodeFile(r4)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r6 = 256(0x100, float:3.59E-43)
            r7 = 192(0xc0, float:2.69E-43)
            android.graphics.Bitmap r5 = android.media.ThumbnailUtils.extractThumbnail(r5, r6, r7)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
        L79:
            java.io.FileOutputStream r6 = new java.io.FileOutputStream     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            r6.<init>(r3)     // Catch: java.lang.Throwable -> L8c java.lang.Exception -> L8e
            android.graphics.Bitmap$CompressFormat r7 = android.graphics.Bitmap.CompressFormat.JPEG     // Catch: java.lang.Exception -> L8f java.lang.Throwable -> La9
            r1 = 90
            r5.compress(r7, r1, r6)     // Catch: java.lang.Exception -> L8f java.lang.Throwable -> La9
            r6.flush()     // Catch: java.lang.Exception -> L8f java.lang.Throwable -> La9
            r6.close()     // Catch: java.lang.Exception -> La8
            goto La8
        L8c:
            r3 = move-exception
            goto Lab
        L8e:
            r6 = r0
        L8f:
            java.lang.String r3 = com.oculus.localmedia.LocalMediaManager.TAG     // Catch: java.lang.Throwable -> La9
            java.lang.StringBuilder r5 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> La9
            java.lang.String r7 = "Error when writing jpg thumbnail file for: "
            r5.<init>(r7)     // Catch: java.lang.Throwable -> La9
            r5.append(r4)     // Catch: java.lang.Throwable -> La9
            java.lang.String r4 = r5.toString()     // Catch: java.lang.Throwable -> La9
            android.util.Log.e(r3, r4)     // Catch: java.lang.Throwable -> La9
            if (r6 == 0) goto La7
            r6.close()     // Catch: java.lang.Exception -> La7
        La7:
            r3 = r0
        La8:
            return r3
        La9:
            r3 = move-exception
            r0 = r6
        Lab:
            if (r0 == 0) goto Lb0
            r0.close()     // Catch: java.lang.Exception -> Lb0
        Lb0:
            throw r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.localmedia.MediaItem.generateThumbnail(android.content.Context, java.lang.String, long, boolean):java.lang.String");
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0048, code lost:
    
        return 0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private long getMediaId(android.content.ContentResolver r8) {
        /*
            r7 = this;
            int r0 = r7.mInternalId
            if (r0 == 0) goto L6
            long r0 = (long) r0
            return r0
        L6:
            r0 = 0
            java.lang.String r4 = "_data=?"
            r1 = 1
            java.lang.String[] r5 = new java.lang.String[r1]     // Catch: java.lang.Throwable -> L4b
            r1 = 0
            java.lang.String r2 = r7.getFilePath()     // Catch: java.lang.Throwable -> L4b
            r5[r1] = r2     // Catch: java.lang.Throwable -> L4b
            boolean r1 = r7.isVideo()     // Catch: java.lang.Throwable -> L4b
            if (r1 == 0) goto L1c
            android.net.Uri r1 = android.provider.MediaStore.Video.Media.EXTERNAL_CONTENT_URI     // Catch: java.lang.Throwable -> L4b
            goto L1e
        L1c:
            android.net.Uri r1 = android.provider.MediaStore.Images.Media.EXTERNAL_CONTENT_URI     // Catch: java.lang.Throwable -> L4b
        L1e:
            r2 = r1
            java.lang.String[] r3 = com.oculus.localmedia.MediaItem.MEDIA_ID_PROJECTION     // Catch: java.lang.Throwable -> L4b
            r6 = 0
            r1 = r8
            android.database.Cursor r0 = r1.query(r2, r3, r4, r5, r6)     // Catch: java.lang.Throwable -> L4b
            if (r0 == 0) goto L43
            boolean r8 = r0.moveToFirst()     // Catch: java.lang.Throwable -> L4b
            if (r8 != 0) goto L30
            goto L43
        L30:
            java.lang.String r8 = "_id"
            int r8 = r0.getColumnIndex(r8)     // Catch: java.lang.Throwable -> L4b
            int r8 = r0.getInt(r8)     // Catch: java.lang.Throwable -> L4b
            r7.mInternalId = r8     // Catch: java.lang.Throwable -> L4b
            int r8 = r7.mInternalId     // Catch: java.lang.Throwable -> L4b
            long r1 = (long) r8
            r0.close()
            return r1
        L43:
            if (r0 == 0) goto L48
            r0.close()
        L48:
            r0 = 0
            return r0
        L4b:
            r8 = move-exception
            if (r0 == 0) goto L51
            r0.close()
        L51:
            throw r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.localmedia.MediaItem.getMediaId(android.content.ContentResolver):long");
    }

    private String getThumbnailPath(ContentResolver contentResolver, long j) {
        Cursor query;
        Cursor cursor = null;
        try {
            if (isVideo()) {
                query = contentResolver.query(MediaStore.Video.Thumbnails.EXTERNAL_CONTENT_URI, VIDEO_THUMBNAIL_PROJECTION, "video_id = " + j, null, null);
            } else {
                query = contentResolver.query(MediaStore.Images.Thumbnails.EXTERNAL_CONTENT_URI, IMAGE_THUMBNAIL_PROJECTION, "image_id = " + j, null, null);
            }
            if (query != null) {
                try {
                    if (query.moveToFirst()) {
                        isVideo();
                        String string = query.getString(query.getColumnIndex("_data"));
                        query.close();
                        return string;
                    }
                } catch (Throwable th) {
                    cursor = query;
                    th = th;
                    if (cursor != null) {
                        cursor.close();
                    }
                    throw th;
                }
            }
            Log.e(LocalMediaManager.TAG, "Thumbnail not found for mediaId: " + j);
            if (query != null) {
                query.close();
            }
            return null;
        } catch (Throwable th2) {
            th = th2;
        }
    }

    private boolean generateThumbnailViaAndroid(ContentResolver contentResolver, long j) {
        Bitmap thumbnail;
        if (isVideo()) {
            thumbnail = MediaStore.Video.Thumbnails.getThumbnail(contentResolver, j, 1, null);
        } else {
            thumbnail = MediaStore.Images.Thumbnails.getThumbnail(contentResolver, j, 1, null);
        }
        return thumbnail != null;
    }

    private ImageHeaderMetadata getPanoImageMetadata() {
        if (!isImage()) {
            return null;
        }
        if (isCamera()) {
            return ImageHeaderMetadata.builder().setFormat("EQUIRECT").setFormat("2D").build();
        }
        if (MediaProviderUtils.isFile(this.mFilePath)) {
            CachedMetadata cachedMetadata = CachedMetadataManager.getSingleton().get(this.mFilePath);
            if (cachedMetadata != null) {
                Log.d(LocalMediaCacheDatabase.TAG, "Got DB cache entry for " + this.mFilePath + " :" + cachedMetadata);
                return ImageHeaderMetadata.builder().from(cachedMetadata);
            }
            ImageHeaderMetadata parse = ImageHeaderMetadataParser.parse(this.mFilePath, this.mMimeType, this.mWidth, this.mHeight);
            if (parse == null) {
                parse = ImageHeaderMetadataParser.parseSimple(this.mFilePath, this.mMimeType, this.mWidth, this.mHeight);
            }
            if (parse != null) {
                CachedMetadata from = CachedMetadata.builder().from(parse);
                CachedMetadataManager.getSingleton().set(this.mFilePath, from);
                Log.d(LocalMediaCacheDatabase.TAG, "Set DB cache entry for " + this.mFilePath + " :" + from);
                return parse;
            }
        }
        return null;
    }

    private SphericalVideoMetadata getSphericalVideoMetadata() {
        if (!isVideo()) {
            return null;
        }
        if (isCamera()) {
            return SphericalVideoMetadata.builder().setProjectionType("DUALFISHEYE").setFormat("3D").build();
        }
        if (!isVideo() || !isLocal()) {
            return null;
        }
        CachedMetadata cachedMetadata = CachedMetadataManager.getSingleton().get(this.mFilePath);
        if (cachedMetadata == null) {
            SphericalVideoMetadata parse = SphericalVideoMetadataParser.parse(this.mFilePath);
            CachedMetadata from = CachedMetadata.builder().from(parse);
            CachedMetadataManager.getSingleton().set(this.mFilePath, from);
            Log.d(LocalMediaCacheDatabase.TAG, "Set DB cache entry for " + this.mFilePath + " :" + from);
            return parse;
        }
        Log.d(LocalMediaCacheDatabase.TAG, "Got DB cache entry for " + this.mFilePath + " :" + cachedMetadata);
        return SphericalVideoMetadata.builder().from(cachedMetadata);
    }
}
