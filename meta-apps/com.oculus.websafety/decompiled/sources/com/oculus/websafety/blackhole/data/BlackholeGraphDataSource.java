package com.oculus.websafety.blackhole.data;

import android.util.Log;
import java.util.Collection;
import java.util.List;
import java.util.function.Function;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class BlackholeGraphDataSource implements IBlackholeDataSource {
    private BlackholeUriHashEntryDao dao;
    private static final String TAG = "BlackholeGraphDataSource";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public BlackholeGraphDataSource(HashInfoDatabase hashInfoDatabase) {
        this.dao = hashInfoDatabase.blackholeUriHashEntryDao();
    }

    @Override // com.oculus.websafety.blackhole.data.IBlackholeDataSource
    public List<String> getMarkedUriHashes(List<String> list) {
        if (DEBUG) {
            Log.d(TAG, String.format("Checking following hashes: %s", String.join(",", list)));
        }
        return this.dao.getAllByHashes(list);
    }

    public void updateHashes(Collection<String> collection) {
        final long nanoTime = System.nanoTime();
        this.dao.insert((List) collection.stream().map(new Function() { // from class: com.oculus.websafety.blackhole.data.-$$Lambda$BlackholeGraphDataSource$vJQtMAYWjSQy_utmsOPW_KhRTIg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return BlackholeGraphDataSource.lambda$updateHashes$0(nanoTime, (String) obj);
            }
        }).collect(Collectors.toList()));
        this.dao.deleteOld(nanoTime);
    }

    static /* synthetic */ BlackholeUriHashEntry lambda$updateHashes$0(long j, String str) {
        return new BlackholeUriHashEntry(str, j);
    }
}
