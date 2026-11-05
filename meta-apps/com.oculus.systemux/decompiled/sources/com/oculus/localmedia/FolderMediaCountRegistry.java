package com.oculus.localmedia;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public class FolderMediaCountRegistry {
    private static FolderMediaCountRegistry sFolderMediaCountRegistry;
    private HashMap<MediaType, HashMap<String, FolderMediaCount>> mCounts = new HashMap<>();

    private FolderMediaCountRegistry() {
    }

    public static synchronized FolderMediaCountRegistry getSingleton() {
        if (sFolderMediaCountRegistry == null) {
            sFolderMediaCountRegistry = new FolderMediaCountRegistry();
        }
        return sFolderMediaCountRegistry;
    }

    public HashMap<MediaType, FolderMediaCount> get(String str) {
        HashMap<String, FolderMediaCount> map;
        FolderMediaCount folderMediaCount;
        HashMap<MediaType, FolderMediaCount> map2 = new HashMap<>();
        for (MediaType mediaType : MediaType.values()) {
            if (mediaType != MediaType.UNKNOWN && (map = this.mCounts.get(mediaType)) != null && (folderMediaCount = map.get(str)) != null) {
                map2.put(mediaType, folderMediaCount);
            }
        }
        return map2;
    }

    public FolderMediaCount get(String str, int i) {
        FolderMediaCount folderMediaCount = new FolderMediaCount();
        HashMap<MediaType, FolderMediaCount> map = get(str);
        if (MediaType.IMAGE.match(i) && map.containsKey(MediaType.IMAGE)) {
            folderMediaCount.add(map.get(MediaType.IMAGE));
        }
        if (MediaType.VIDEO.match(i) && map.containsKey(MediaType.VIDEO)) {
            folderMediaCount.add(map.get(MediaType.VIDEO));
        }
        return folderMediaCount;
    }

    public List<String> getFoldersWithMedia(int i) {
        HashMap<String, FolderMediaCount> map;
        HashMap<String, FolderMediaCount> map2;
        ArrayList arrayList = new ArrayList();
        boolean z = (MediaType.IMAGE.match(i) || MediaType.VIDEO.match(i)) ? false : true;
        if ((MediaType.IMAGE.match(i) || z) && (map = this.mCounts.get(MediaType.IMAGE)) != null) {
            for (Map.Entry<String, FolderMediaCount> entry : map.entrySet()) {
                if (entry.getValue().getCount() > 0) {
                    arrayList.add(entry.getKey());
                }
            }
        }
        if ((MediaType.VIDEO.match(i) || z) && (map2 = this.mCounts.get(MediaType.VIDEO)) != null) {
            for (Map.Entry<String, FolderMediaCount> entry2 : map2.entrySet()) {
                if (entry2.getValue().getCount() > 0 && !arrayList.contains(entry2.getKey())) {
                    arrayList.add(entry2.getKey());
                }
            }
        }
        return arrayList;
    }

    public void index(MediaType mediaType, List<MediaItem> list) {
        HashMap<String, FolderMediaCount> map = new HashMap<>();
        Iterator<MediaItem> it = list.iterator();
        while (it.hasNext()) {
            String folderPath = it.next().getFolderPath();
            boolean z = true;
            while (folderPath != null) {
                FolderMediaCount folderMediaCount = map.get(folderPath);
                if (folderMediaCount == null) {
                    folderMediaCount = new FolderMediaCount();
                    map.put(folderPath, folderMediaCount);
                }
                if (z) {
                    folderMediaCount.increaseCount();
                }
                folderMediaCount.increaseAggregateCount();
                folderPath = MediaProviderUtils.getFolderPath(folderPath);
                z = false;
            }
        }
        this.mCounts.put(mediaType, map);
    }
}
