package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.authapi.AuthPrivateContract;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import com.oculus.systemutilities.MediaUploader;
import com.oculus.systemutilities.MediaUploaderJobInfo;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class MediaStoreFileLoaderModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "MediaStoreFileLoaderModule";

    protected abstract void getAllFilesFromMediaStoreImpl(boolean z, String str, Resolver<List<FileManagerFile>> resolver);

    protected abstract void getCurrentMediaSyncJobsProgressImpl(Resolver<MediaSyncProgress> resolver);

    protected abstract void getDownloadFilesFromMediaStoreImpl(boolean z, String str, Resolver<List<FileManagerFile>> resolver);

    protected abstract void getFileChecksumsImpl(Filepaths filepaths, Resolver<List<FileChecksumData>> resolver);

    protected abstract void getFilesInFolderImpl(String str, String str2, Resolver<List<FileManagerFile>> resolver);

    protected abstract void getHasEligibleAccountImpl(Resolver<Boolean> resolver);

    protected abstract void getMediaFilesFromMediaStoreImpl(boolean z, String str, Resolver<List<FileManagerFile>> resolver);

    protected abstract void getThumbnailImpl(String str, boolean z, double d, double d2, Resolver<String> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    protected abstract void toggleMediaSyncImpl();

    protected abstract void uploadImageFileFromMediaStoreImpl(String str);

    protected abstract void uploadVideoFileFromMediaStoreImpl(String str);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("getAllFilesFromMediaStore", "+bsii"));
        arrayList.add(new Pair("getCurrentMediaSyncJobsProgress", "+ii"));
        arrayList.add(new Pair("getDownloadFilesFromMediaStore", "+bsii"));
        arrayList.add(new Pair("getFileChecksums", "+jii"));
        arrayList.add(new Pair("getFilesInFolder", "+ssii"));
        arrayList.add(new Pair("getHasEligibleAccount", "+ii"));
        arrayList.add(new Pair("getMediaFilesFromMediaStore", "+bsii"));
        arrayList.add(new Pair("getThumbnail", "+sbddii"));
        arrayList.add(new Pair("toggleMediaSync", ""));
        arrayList.add(new Pair("uploadImageFileFromMediaStore", "s"));
        arrayList.add(new Pair("uploadVideoFileFromMediaStore", "s"));
        return arrayList;
    }

    public final void emitOnFilesSyncedFromUploader(List<String> list) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "MediaStoreFileLoaderModule_onFilesSyncedFromUploader", String.valueOf(NativeModuleParcel.convertStringListToJSONArray(list)));
    }

    protected final void getAllFilesFromMediaStore(boolean z, String str, int i, int i2) {
        getAllFilesFromMediaStoreImpl(z, str, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void getCurrentMediaSyncJobsProgress(int i, int i2) {
        getCurrentMediaSyncJobsProgressImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void getDownloadFilesFromMediaStore(boolean z, String str, int i, int i2) {
        getDownloadFilesFromMediaStoreImpl(z, str, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void getFileChecksums(JSONObject jSONObject, int i, int i2) {
        getFileChecksumsImpl(Filepaths.makeFromJSONObject(jSONObject), ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void getFilesInFolder(String str, String str2, int i, int i2) {
        getFilesInFolderImpl(str, str2, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void getHasEligibleAccount(int i, int i2) {
        getHasEligibleAccountImpl(ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void getMediaFilesFromMediaStore(boolean z, String str, int i, int i2) {
        getMediaFilesFromMediaStoreImpl(z, str, ResolverFactory.createParcelListResolver(this, i, i2));
    }

    protected final void getThumbnail(String str, boolean z, double d, double d2, int i, int i2) {
        getThumbnailImpl(str, z, d, d2, ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void toggleMediaSync() {
        toggleMediaSyncImpl();
    }

    protected final void uploadImageFileFromMediaStore(String str) {
        uploadImageFileFromMediaStoreImpl(str);
    }

    protected final void uploadVideoFileFromMediaStore(String str) {
        uploadVideoFileFromMediaStoreImpl(str);
    }

    public static class FileManagerFile extends NativeModuleParcel {
        public double dateAdded;
        public FileManagerFileMetadata fileMetadata;
        public FileManagerFolderMetadata folderMetadata;
        public String kind;
        public String path;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("dateAdded", this.dateAdded);
                jSONObject.put("fileMetadata", this.fileMetadata == null ? JSONObject.NULL : this.fileMetadata.convertToJSONObject());
                jSONObject.put("folderMetadata", this.folderMetadata == null ? JSONObject.NULL : this.folderMetadata.convertToJSONObject());
                jSONObject.put("kind", this.kind);
                jSONObject.put("path", this.path);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.dateAdded = jSONObject.optDouble("dateAdded", 0.0d);
            this.fileMetadata = jSONObject.isNull("fileMetadata") ? null : FileManagerFileMetadata.makeFromJSONObject(jSONObject.optJSONObject("fileMetadata"));
            this.folderMetadata = jSONObject.isNull("folderMetadata") ? null : FileManagerFolderMetadata.makeFromJSONObject(jSONObject.optJSONObject("folderMetadata"));
            this.kind = jSONObject.optString("kind");
            this.path = jSONObject.optString("path");
        }

        public static final FileManagerFile makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            FileManagerFile fileManagerFile = new FileManagerFile();
            fileManagerFile.setFromJSONObject(jSONObject);
            return fileManagerFile;
        }
    }

    public static class FileManagerFileMetadata extends NativeModuleParcel {
        public Double durationInMs;
        public double height;
        public String mimeType;
        public double size;
        public String thumbnail;
        public String type;
        public double width;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("durationInMs", this.durationInMs);
                jSONObject.put("height", this.height);
                jSONObject.put("mimeType", this.mimeType);
                jSONObject.put("size", this.size);
                jSONObject.put("thumbnail", this.thumbnail);
                jSONObject.put(AuthPrivateContract.EXTRA_TYPE, this.type);
                jSONObject.put("width", this.width);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.durationInMs = jSONObject.isNull("durationInMs") ? null : Double.valueOf(jSONObject.optDouble("durationInMs", 0.0d));
            this.height = jSONObject.optDouble("height", 0.0d);
            this.mimeType = jSONObject.isNull("mimeType") ? null : jSONObject.optString("mimeType");
            this.size = jSONObject.optDouble("size", 0.0d);
            this.thumbnail = jSONObject.isNull("thumbnail") ? null : jSONObject.optString("thumbnail");
            this.type = jSONObject.optString(AuthPrivateContract.EXTRA_TYPE);
            this.width = jSONObject.optDouble("width", 0.0d);
        }

        public static final FileManagerFileMetadata makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            FileManagerFileMetadata fileManagerFileMetadata = new FileManagerFileMetadata();
            fileManagerFileMetadata.setFromJSONObject(jSONObject);
            return fileManagerFileMetadata;
        }
    }

    public static class FileManagerFolderMetadata extends NativeModuleParcel {
        public double itemCount;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("itemCount", this.itemCount);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.itemCount = jSONObject.optDouble("itemCount", 0.0d);
        }

        public static final FileManagerFolderMetadata makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            FileManagerFolderMetadata fileManagerFolderMetadata = new FileManagerFolderMetadata();
            fileManagerFolderMetadata.setFromJSONObject(jSONObject);
            return fileManagerFolderMetadata;
        }
    }

    public static class MediaSyncProgress extends NativeModuleParcel {
        public double succeeded;
        public double total;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put(MediaUploaderJobInfo.SUCCEEDED_KEY, this.succeeded);
                jSONObject.put(MediaUploaderJobInfo.TOTAL_KEY, this.total);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.succeeded = jSONObject.optDouble(MediaUploaderJobInfo.SUCCEEDED_KEY, 0.0d);
            this.total = jSONObject.optDouble(MediaUploaderJobInfo.TOTAL_KEY, 0.0d);
        }

        public static final MediaSyncProgress makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            MediaSyncProgress mediaSyncProgress = new MediaSyncProgress();
            mediaSyncProgress.setFromJSONObject(jSONObject);
            return mediaSyncProgress;
        }
    }

    public static class Filepaths extends NativeModuleParcel {
        public List<String> paths;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put(MediaUploader.OUTPUT_FILEPATHS_KEY, NativeModuleParcel.convertStringListToJSONArray(this.paths));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.paths = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray(MediaUploader.OUTPUT_FILEPATHS_KEY));
        }

        public static final Filepaths makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            Filepaths filepaths = new Filepaths();
            filepaths.setFromJSONObject(jSONObject);
            return filepaths;
        }
    }

    public static class FileChecksumData extends NativeModuleParcel {
        public String checksum;
        public String path;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("checksum", this.checksum);
                jSONObject.put("path", this.path);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.checksum = jSONObject.optString("checksum");
            this.path = jSONObject.optString("path");
        }

        public static final FileChecksumData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            FileChecksumData fileChecksumData = new FileChecksumData();
            fileChecksumData.setFromJSONObject(jSONObject);
            return fileChecksumData;
        }
    }
}
