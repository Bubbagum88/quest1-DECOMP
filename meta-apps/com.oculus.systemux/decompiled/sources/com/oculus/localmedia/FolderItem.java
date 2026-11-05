package com.oculus.localmedia;

import android.util.Log;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.localmedia.MediaQuery;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FolderItem {
    private static Comparator<FolderItem> DATE_ADDED_COMPARATOR = new Comparator<FolderItem>() { // from class: com.oculus.localmedia.FolderItem.1
        @Override // java.util.Comparator
        public int compare(FolderItem folderItem, FolderItem folderItem2) {
            return (int) (folderItem2.mDateAdded - folderItem.mDateAdded);
        }
    };
    private static Comparator<FolderItem> NAME_COMPARATOR = new Comparator<FolderItem>() { // from class: com.oculus.localmedia.FolderItem.2
        @Override // java.util.Comparator
        public int compare(FolderItem folderItem, FolderItem folderItem2) {
            return folderItem.getName().compareToIgnoreCase(folderItem2.getName());
        }
    };
    private ArrayList<FolderItem> folders;
    private ArrayList<MediaItem> items;
    private String mActorName;
    private String mActorPicture;
    private HashMap<MediaType, FolderMediaCount> mCounts;
    private long mDateAdded;
    private boolean mIsPrepared;
    private String mName;
    private String mPath;

    private FolderItem(String str, String str2, long j, ArrayList<MediaItem> arrayList, HashMap<MediaType, FolderMediaCount> map, String str3, String str4) {
        this.mName = str;
        this.mPath = str2;
        this.mDateAdded = j;
        this.items = arrayList;
        this.folders = new ArrayList<>();
        this.mCounts = map;
        this.mActorName = str3;
        this.mActorPicture = str4;
    }

    public String getName() {
        return this.mName;
    }

    public String getPath() {
        return this.mPath;
    }

    public static Builder builder() {
        return new Builder();
    }

    public JSONObject toJSON() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("name", this.mName);
            jSONObject.put("path", this.mPath);
            jSONObject.put("type", MediaType.FOLDER.toString());
            jSONObject.put("actorName", this.mActorName);
            jSONObject.put("actorPicture", this.mActorPicture);
            jSONObject.put("timeStamp", this.mDateAdded);
            if (this.items != null && this.items.size() > 0) {
                JSONArray jSONArray = new JSONArray();
                Iterator<MediaItem> it = this.items.iterator();
                while (it.hasNext()) {
                    JSONObject json = it.next().toJSON();
                    if (json != null) {
                        jSONArray.put(json);
                    }
                }
                jSONObject.put(AssistantDialogContract.MultiselectionDialog.Section.ITEMS, jSONArray);
            }
            if (this.folders != null && this.folders.size() > 0) {
                JSONArray jSONArray2 = new JSONArray();
                Iterator<FolderItem> it2 = this.folders.iterator();
                while (it2.hasNext()) {
                    JSONObject json2 = it2.next().toJSON();
                    if (json2 != null) {
                        jSONArray2.put(json2);
                    }
                }
                jSONObject.put("folders", jSONArray2);
            }
            if (this.mCounts != null && this.mCounts.size() > 0) {
                JSONObject jSONObject2 = new JSONObject();
                for (MediaType mediaType : this.mCounts.keySet()) {
                    jSONObject2.put(mediaType.toString(), this.mCounts.get(mediaType).toJSON());
                }
                jSONObject.put("counts", jSONObject2);
            }
            return jSONObject;
        } catch (JSONException unused) {
            Log.e(LocalMediaManager.TAG, "Could not serialize to JSON media with path : " + this.mPath);
            return null;
        }
    }

    public static class Builder {
        private String mActorName;
        private String mActorPicture;
        private long mDateAdded;
        private String mName;
        private String mPath;
        private ArrayList<MediaItem> mItems = new ArrayList<>();
        private HashMap<MediaType, FolderMediaCount> mCounts = new HashMap<>();

        public Builder setName(String str) {
            this.mName = str;
            return this;
        }

        public Builder setPath(String str) {
            this.mPath = str;
            return this;
        }

        public Builder setDateAdded(long j) {
            this.mDateAdded = j;
            return this;
        }

        public Builder addMediaItems(ArrayList<MediaItem> arrayList) {
            this.mItems.addAll(arrayList);
            return this;
        }

        public Builder setCounts(MediaType mediaType, int i) {
            this.mCounts.put(mediaType, new FolderMediaCount(i, i));
            return this;
        }

        public Builder setActorName(String str) {
            this.mActorName = str;
            return this;
        }

        public Builder setActorPicture(String str) {
            this.mActorPicture = str;
            return this;
        }

        public FolderItem build() {
            String str = this.mPath;
            if (str == null) {
                Log.e(LocalMediaManager.TAG, "FilePath is mandatory to build a folder item.");
                return null;
            }
            return new FolderItem(this.mName, str, this.mDateAdded, this.mItems, this.mCounts, this.mActorName, this.mActorPicture);
        }
    }

    public void prepare(LocalMediaManager localMediaManager, MediaQuery mediaQuery) {
        if (this.mIsPrepared) {
            return;
        }
        this.mIsPrepared = true;
        this.mCounts = FolderMediaCountRegistry.getSingleton().get(this.mPath);
        MediaQuery.builder();
        MediaResponse mediaResponseQueryMedia = localMediaManager.queryMedia(MediaQuery.Builder.fromQuery(mediaQuery).recurse(this.mPath).build());
        if (mediaResponseQueryMedia != null) {
            Iterator<MediaItem> it = mediaResponseQueryMedia.getItems().iterator();
            while (it.hasNext()) {
                this.items.add(it.next());
            }
            Iterator<FolderItem> it2 = mediaResponseQueryMedia.getFolders().iterator();
            while (it2.hasNext()) {
                FolderItem next = it2.next();
                if (!LocalMediaManager.PARENT_FOLDER_NAME.equalsIgnoreCase(next.getName())) {
                    this.folders.add(next);
                }
            }
        }
    }

    /* renamed from: com.oculus.localmedia.FolderItem$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$localmedia$MediaSort = new int[MediaSort.values().length];

        static {
            try {
                $SwitchMap$com$oculus$localmedia$MediaSort[MediaSort.DATE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public static void sort(List<FolderItem> list, MediaSort mediaSort, boolean z) {
        Comparator<FolderItem> comparatorReverseOrder;
        if (AnonymousClass3.$SwitchMap$com$oculus$localmedia$MediaSort[mediaSort.ordinal()] == 1) {
            comparatorReverseOrder = DATE_ADDED_COMPARATOR;
        } else {
            comparatorReverseOrder = NAME_COMPARATOR;
        }
        if (z) {
            comparatorReverseOrder = Collections.reverseOrder(comparatorReverseOrder);
        }
        Collections.sort(list, comparatorReverseOrder);
    }
}
