package com.oculus.websafety.gsb.data.dao;

import java.util.List;

/* loaded from: classes.dex */
public interface RevisionEntityDao {
    void deleteAllByRevisionLowerThan(long j);

    List<RevisionEntity> getAll();

    RevisionEntity getCurrentOne();

    long insert(RevisionEntity revisionEntity);

    void setNextUpdateForCurrentRevision(long j);
}
