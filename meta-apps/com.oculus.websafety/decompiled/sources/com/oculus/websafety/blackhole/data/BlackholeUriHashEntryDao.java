package com.oculus.websafety.blackhole.data;

import java.util.List;

/* loaded from: classes.dex */
public interface BlackholeUriHashEntryDao {
    void delete(BlackholeUriHashEntry blackholeUriHashEntry);

    void deleteOld(long j);

    List<BlackholeUriHashEntry> getAll();

    List<String> getAllByHashes(List<String> list);

    void insert(List<BlackholeUriHashEntry> list);
}
