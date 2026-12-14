package com.oculus.websafety.gsb.data.dao;

import java.util.List;

/* loaded from: classes.dex */
public interface PartialHashEntityDao {
    void deleteAllByRevisionLowerThan(long j);

    List<PartialHashEntity> getAll();

    PartialHashEntity getOneByThreatDescriptorId(long j);

    long insert(PartialHashEntity partialHashEntity);

    void update(PartialHashEntity partialHashEntity);
}
