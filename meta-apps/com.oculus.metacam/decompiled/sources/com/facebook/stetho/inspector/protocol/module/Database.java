package com.facebook.stetho.inspector.protocol.module;

import android.util.SparseArray;
import com.facebook.stetho.inspector.helper.ChromePeerManager;
import com.facebook.stetho.inspector.helper.ObjectIdMapper;
import com.facebook.stetho.inspector.helper.PeersRegisteredListener;
import com.facebook.stetho.inspector.protocol.ChromeDevtoolsDomain;
import com.facebook.stetho.json.ObjectMapper;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

/* loaded from: classes.dex */
public class Database implements ChromeDevtoolsDomain {
    public final ChromePeerManager mChromePeerManager;
    public List<DatabaseDriver2> mDatabaseDrivers;
    public final ObjectMapper mObjectMapper;
    public final DatabasePeerRegistrationListener mPeerListener;

    @ThreadSafe
    public static class DatabasePeerRegistrationListener extends PeersRegisteredListener {
        public final List<DatabaseDriver2> mDatabaseDrivers;

        @GuardedBy("this")
        public final SparseArray<Object> mDatabaseHolders = new SparseArray<>();

        @GuardedBy("this")
        public final ObjectIdMapper mDatabaseIdMapper = new ObjectIdMapper();

        public DatabasePeerRegistrationListener(List<DatabaseDriver2> list) {
            this.mDatabaseDrivers = list;
        }
    }

    public Database() {
        ArrayList arrayList = new ArrayList();
        this.mDatabaseDrivers = arrayList;
        this.mChromePeerManager = new ChromePeerManager();
        DatabasePeerRegistrationListener databasePeerRegistrationListener = new DatabasePeerRegistrationListener(arrayList);
        this.mPeerListener = databasePeerRegistrationListener;
        this.mChromePeerManager.setListener(databasePeerRegistrationListener);
        this.mObjectMapper = new ObjectMapper();
    }

    public void add(DatabaseDriver2 databaseDriver2) {
        this.mDatabaseDrivers.add(databaseDriver2);
    }
}
