package com.oculus.websafety.gsb.data;

import android.content.Context;
import androidx.room.Room;
import androidx.room.RoomDatabase;
import com.oculus.websafety.gsb.data.dao.HashEntityDao;
import com.oculus.websafety.gsb.data.dao.PartialHashEntityDao;
import com.oculus.websafety.gsb.data.dao.RevisionEntityDao;
import com.oculus.websafety.gsb.data.dao.ThreatDescriptorEntityDao;

/* loaded from: classes.dex */
public abstract class ThreatPartialHashesDatabase extends RoomDatabase {
    private static volatile ThreatPartialHashesDatabase INSTANCE;

    public abstract HashEntityDao hashDao();

    public abstract PartialHashEntityDao partialHashDao();

    public abstract RevisionEntityDao revisionDao();

    public abstract ThreatDescriptorEntityDao threatDescriptorDao();

    public static ThreatPartialHashesDatabase getInstance(Context context) {
        if (INSTANCE == null) {
            synchronized (ThreatPartialHashesDatabase.class) {
                if (INSTANCE == null) {
                    INSTANCE = (ThreatPartialHashesDatabase) Room.databaseBuilder(context.getApplicationContext(), ThreatPartialHashesDatabase.class, "partial_hashes_database").build();
                }
            }
        }
        return INSTANCE;
    }
}
