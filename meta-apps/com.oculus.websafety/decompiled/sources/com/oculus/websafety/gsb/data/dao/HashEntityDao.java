package com.oculus.websafety.gsb.data.dao;

import java.util.List;

/* loaded from: classes.dex */
public interface HashEntityDao {
    void deleteAllByRevisionLowerThan(long j);

    List<HashEntity> getAll();

    List<HashEntity> getAllByPartialHashId(long j);

    HashEntity getOneByPartialHashIdAndHash(long j, byte[] bArr);

    long insert(HashEntity hashEntity);

    void update(HashEntity hashEntity);
}
