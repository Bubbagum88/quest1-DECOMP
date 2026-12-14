package com.oculus.localmedia;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class FolderMediaCountRegistry {
    private static FolderMediaCountRegistry sFolderMediaCountRegistry;
    private HashMap<MediaType, HashMap<String, FolderMediaCount>> mCounts = new HashMap<>();

    private FolderMediaCountRegistry() {
    }

    public static synchronized FolderMediaCountRegistry getSingleton() {
        FolderMediaCountRegistry folderMediaCountRegistry;
        synchronized (FolderMediaCountRegistry.class) {
            if (sFolderMediaCountRegistry == null) {
                sFolderMediaCountRegistry = new FolderMediaCountRegistry();
            }
            folderMediaCountRegistry = sFolderMediaCountRegistry;
        }
        return folderMediaCountRegistry;
    }

    public HashMap<MediaType, FolderMediaCount> get(String str) {
        HashMap<String, FolderMediaCount> hashMap;
        FolderMediaCount folderMediaCount;
        HashMap<MediaType, FolderMediaCount> hashMap2 = new HashMap<>();
        for (MediaType mediaType : MediaType.values()) {
            if (mediaType != MediaType.UNKNOWN && (hashMap = this.mCounts.get(mediaType)) != null && (folderMediaCount = hashMap.get(str)) != null) {
                hashMap2.put(mediaType, folderMediaCount);
            }
        }
        return hashMap2;
    }

    public FolderMediaCount get(String str, int i) {
        FolderMediaCount folderMediaCount = new FolderMediaCount();
        HashMap<MediaType, FolderMediaCount> hashMap = get(str);
        if (MediaType.IMAGE.match(i) && hashMap.containsKey(MediaType.IMAGE)) {
            folderMediaCount.add(hashMap.get(MediaType.IMAGE));
        }
        if (MediaType.VIDEO.match(i) && hashMap.containsKey(MediaType.VIDEO)) {
            folderMediaCount.add(hashMap.get(MediaType.VIDEO));
        }
        return folderMediaCount;
    }

    public List<String> getFoldersWithMedia(int i) {
        HashMap<String, FolderMediaCount> hashMap;
        HashMap<String, FolderMediaCount> hashMap2;
        ArrayList arrayList = new ArrayList();
        boolean z = (MediaType.IMAGE.match(i) || MediaType.VIDEO.match(i)) ? false : true;
        if ((MediaType.IMAGE.match(i) || z) && (hashMap = this.mCounts.get(MediaType.IMAGE)) != null) {
            for (Map.Entry<String, FolderMediaCount> entry : hashMap.entrySet()) {
                if (entry.getValue().getCount() > 0) {
                    arrayList.add(entry.getKey());
                }
            }
        }
        if ((MediaType.VIDEO.match(i) || z) && (hashMap2 = this.mCounts.get(MediaType.VIDEO)) != null) {
            for (Map.Entry<String, FolderMediaCount> entry2 : hashMap2.entrySet()) {
                if (entry2.getValue().getCount() > 0 && !arrayList.contains(entry2.getKey())) {
                    arrayList.add(entry2.getKey());
                }
            }
        }
        return arrayList;
    }

    public void index(MediaType mediaType, List<MediaItem> list) {
        HashMap<String, FolderMediaCount> hashMap = new HashMap<>();
        Iterator<MediaItem> it = list.iterator();
        while (it.hasNext()) {
            String folderPath = it.next().getFolderPath();
            boolean z = true;
            while (folderPath != null) {
                FolderMediaCount folderMediaCount = hashMap.get(folderPath);
                if (folderMediaCount == null) {
                    folderMediaCount = new FolderMediaCount();
                    hashMap.put(folderPath, folderMediaCount);
                }
                if (z) {
                    folderMediaCount.increaseCount();
                }
                folderMediaCount.increaseAggregateCount();
                folderPath = MediaProviderUtils.getFolderPath(folderPath);
                z = false;
            }
        }
        this.mCounts.put(mediaType, hashMap);
    }
}
