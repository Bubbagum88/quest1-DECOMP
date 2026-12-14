package com.oculus.websafety.gsb.data.dao;

import java.util.List;

/* loaded from: classes.dex */
public interface ThreatDescriptorEntityDao {
    void deleteAllByRevisionLowerThan(long j);

    List<ThreatDescriptorEntity> getAll();

    ThreatDescriptorEntity getOneByTypes(int i, int i2, int i3);

    long insert(ThreatDescriptorEntity threatDescriptorEntity);

    void update(ThreatDescriptorEntity threatDescriptorEntity);
}
