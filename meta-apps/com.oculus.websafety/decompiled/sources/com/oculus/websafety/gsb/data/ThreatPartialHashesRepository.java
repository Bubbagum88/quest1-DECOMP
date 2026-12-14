package com.oculus.websafety.gsb.data;

import android.util.Log;
import com.oculus.websafety.gsb.data.dao.HashEntity;
import com.oculus.websafety.gsb.data.dao.HashEntityDao;
import com.oculus.websafety.gsb.data.dao.PartialHashEntity;
import com.oculus.websafety.gsb.data.dao.PartialHashEntityDao;
import com.oculus.websafety.gsb.data.dao.RevisionEntity;
import com.oculus.websafety.gsb.data.dao.RevisionEntityDao;
import com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntity;
import com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao;
import java.time.Instant;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class ThreatPartialHashesRepository {
    private ThreatPartialHashesDatabase mDb;
    private HashEntityDao mHashDao;
    private PartialHashEntityDao mPartialHashDao;
    private RevisionEntityDao mRevisionDao;
    private ThreatDescriptorEntityDao mThreatDescriptorDao;
    private static final String TAG = "ThreatPartialHashesRepository";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public ThreatPartialHashesRepository(ThreatPartialHashesDatabase threatPartialHashesDatabase) {
        this.mDb = threatPartialHashesDatabase;
        this.mThreatDescriptorDao = threatPartialHashesDatabase.threatDescriptorDao();
        this.mPartialHashDao = threatPartialHashesDatabase.partialHashDao();
        this.mHashDao = threatPartialHashesDatabase.hashDao();
        this.mRevisionDao = threatPartialHashesDatabase.revisionDao();
        if (DEBUG) {
            Log.d(TAG, "Initialized DAO layer for local database");
        }
    }

    public boolean isUpdateRequired(long j) {
        RevisionEntity currentOne = this.mRevisionDao.getCurrentOne();
        if (currentOne == null) {
            return true;
        }
        if (DEBUG) {
            Log.d(TAG, String.format("isUpdateRequired  %d >= %d ", Long.valueOf(j), Long.valueOf(currentOne.nextUpdateTimeNanos)));
        }
        if (j >= currentOne.nextUpdateTimeNanos) {
            return true;
        }
        return DEBUG;
    }

    public void resetUpdateTime(long j) {
        this.mRevisionDao.setNextUpdateForCurrentRevision(j);
        if (DEBUG) {
            Log.d(TAG, String.format("Setting next update time on startup to, %d", Long.valueOf(j)));
        }
    }

    public Map<ThreatDescriptor, PartialHashes> load() {
        if (DEBUG) {
            Log.d(TAG, "Loading database content...");
        }
        HashMap hashMap = new HashMap();
        for (ThreatDescriptorEntity threatDescriptorEntity : this.mThreatDescriptorDao.getAll()) {
            ThreatDescriptor threatDescriptor = new ThreatDescriptor(threatDescriptorEntity.threatType, threatDescriptorEntity.threatEntryType, threatDescriptorEntity.platformType);
            if (DEBUG) {
                Log.d(TAG, String.format("Loaded threat descriptor: %s", threatDescriptor));
            }
            PartialHashEntity oneByThreatDescriptorId = this.mPartialHashDao.getOneByThreatDescriptorId(threatDescriptorEntity.id);
            ArrayList arrayList = new ArrayList();
            Iterator<HashEntity> it = this.mHashDao.getAllByPartialHashId(oneByThreatDescriptorId.id).iterator();
            while (it.hasNext()) {
                arrayList.add(it.next().hash);
            }
            PartialHashes partialHashes = new PartialHashes(arrayList, oneByThreatDescriptorId.sha256, oneByThreatDescriptorId.state);
            hashMap.put(threatDescriptor, partialHashes);
            if (DEBUG) {
                Log.d(TAG, String.format("Loaded partial hashes: %s", partialHashes));
            }
        }
        if (DEBUG) {
            Log.d(TAG, "Successfully loaded database content");
        }
        return hashMap;
    }

    public void save(final Map<ThreatDescriptor, PartialHashes> map, final long j) {
        if (DEBUG) {
            Log.d(TAG, "Saving threat descriptors to database...");
        }
        if (map.isEmpty()) {
            if (DEBUG) {
                Log.d(TAG, "Request to save empty threats, nothing to do, ignored");
            }
        } else {
            this.mDb.runInTransaction(new Runnable() { // from class: com.oculus.websafety.gsb.data.-$$Lambda$ThreatPartialHashesRepository$p3KGnPOEHtjRM2OBmTKOKrDZd0E
                @Override // java.lang.Runnable
                public final void run() {
                    ThreatPartialHashesRepository.this.lambda$save$0$ThreatPartialHashesRepository(map, j);
                }
            });
            if (DEBUG) {
                Log.d(TAG, "Successfully saved threat descriptors in database");
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: updateTransaction, reason: merged with bridge method [inline-methods] */
    public void lambda$save$0$ThreatPartialHashesRepository(Map<ThreatDescriptor, PartialHashes> map, long j) {
        if (DEBUG) {
            Log.d(TAG, "Transaction begins...");
        }
        long updateRevision = updateRevision(j);
        if (DEBUG) {
            Log.d(TAG, String.format("New database revision: %d", Long.valueOf(updateRevision)));
        }
        for (Map.Entry<ThreatDescriptor, PartialHashes> entry : map.entrySet()) {
            ThreatDescriptor key = entry.getKey();
            PartialHashes value = entry.getValue();
            PartialHashEntity updatePartialHash = updatePartialHash(value, updateThreatDescriptor(key, updateRevision), updateRevision);
            Iterator<byte[]> it = value.HashPrefixes.iterator();
            while (it.hasNext()) {
                updateHash(updatePartialHash, it.next(), updateRevision);
            }
        }
        cleanup(updateRevision);
        if (DEBUG) {
            Log.d(TAG, "Transaction completed successfully");
        }
    }

    private void cleanup(long j) {
        this.mThreatDescriptorDao.deleteAllByRevisionLowerThan(j);
        this.mPartialHashDao.deleteAllByRevisionLowerThan(j);
        this.mHashDao.deleteAllByRevisionLowerThan(j);
        this.mRevisionDao.deleteAllByRevisionLowerThan(j);
        if (DEBUG) {
            Log.d(TAG, "Successfully cleaned up old content in database");
        }
    }

    private void updateHash(PartialHashEntity partialHashEntity, byte[] bArr, long j) {
        HashEntity existingOrCreateHashEntity = getExistingOrCreateHashEntity(bArr, partialHashEntity.id);
        existingOrCreateHashEntity.revision = j;
        this.mHashDao.update(existingOrCreateHashEntity);
        if (DEBUG) {
            Log.d(TAG, String.format("Revision update on %s", existingOrCreateHashEntity));
        }
    }

    private HashEntity getExistingOrCreateHashEntity(byte[] bArr, long j) {
        HashEntity oneByPartialHashIdAndHash = this.mHashDao.getOneByPartialHashIdAndHash(j, bArr);
        if (oneByPartialHashIdAndHash == null) {
            oneByPartialHashIdAndHash = new HashEntity(j, bArr, 0L);
            oneByPartialHashIdAndHash.id = this.mHashDao.insert(oneByPartialHashIdAndHash);
            if (DEBUG) {
                Log.d(TAG, String.format("No previous entity found, created new one: %s", oneByPartialHashIdAndHash));
            }
        }
        return oneByPartialHashIdAndHash;
    }

    private PartialHashEntity updatePartialHash(PartialHashes partialHashes, ThreatDescriptorEntity threatDescriptorEntity, long j) {
        PartialHashEntity existingOrCreatePartialHashEntity = getExistingOrCreatePartialHashEntity(partialHashes, threatDescriptorEntity.id);
        existingOrCreatePartialHashEntity.sha256 = partialHashes.Sha256;
        existingOrCreatePartialHashEntity.state = partialHashes.State;
        existingOrCreatePartialHashEntity.revision = j;
        this.mPartialHashDao.update(existingOrCreatePartialHashEntity);
        if (DEBUG) {
            Log.d(TAG, String.format("Revision update on %s", existingOrCreatePartialHashEntity));
        }
        return existingOrCreatePartialHashEntity;
    }

    private PartialHashEntity getExistingOrCreatePartialHashEntity(PartialHashes partialHashes, long j) {
        PartialHashEntity oneByThreatDescriptorId = this.mPartialHashDao.getOneByThreatDescriptorId(j);
        if (oneByThreatDescriptorId == null) {
            oneByThreatDescriptorId = new PartialHashEntity(j, partialHashes);
            oneByThreatDescriptorId.id = this.mPartialHashDao.insert(oneByThreatDescriptorId);
            if (DEBUG) {
                Log.d(TAG, String.format("No previous entity found, created new one: %s", oneByThreatDescriptorId));
            }
        }
        return oneByThreatDescriptorId;
    }

    private ThreatDescriptorEntity updateThreatDescriptor(ThreatDescriptor threatDescriptor, long j) {
        ThreatDescriptorEntity existingOrCreateThreatDescriptorEntity = getExistingOrCreateThreatDescriptorEntity(threatDescriptor);
        existingOrCreateThreatDescriptorEntity.revision = j;
        this.mThreatDescriptorDao.update(existingOrCreateThreatDescriptorEntity);
        if (DEBUG) {
            Log.d(TAG, String.format("Revision update on %s", existingOrCreateThreatDescriptorEntity));
        }
        return existingOrCreateThreatDescriptorEntity;
    }

    private ThreatDescriptorEntity getExistingOrCreateThreatDescriptorEntity(ThreatDescriptor threatDescriptor) {
        ThreatDescriptorEntity oneByTypes = this.mThreatDescriptorDao.getOneByTypes(threatDescriptor.threatType.getValue(), threatDescriptor.threatEntryType.getValue(), threatDescriptor.platformType.getValue());
        if (oneByTypes == null) {
            oneByTypes = new ThreatDescriptorEntity(threatDescriptor);
            oneByTypes.id = this.mThreatDescriptorDao.insert(oneByTypes);
            if (DEBUG) {
                Log.d(TAG, String.format("No previous entity found, created new one: %s", oneByTypes));
            }
        }
        return oneByTypes;
    }

    private long updateRevision(long j) {
        RevisionEntity revisionEntity = new RevisionEntity(Instant.now().getEpochSecond(), j);
        revisionEntity.id = this.mRevisionDao.insert(revisionEntity);
        if (DEBUG) {
            Log.d(TAG, String.format("New revision is %s", revisionEntity));
        }
        return revisionEntity.id;
    }
}
