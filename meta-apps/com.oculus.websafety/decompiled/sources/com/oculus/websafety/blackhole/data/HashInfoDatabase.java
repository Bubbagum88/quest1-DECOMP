package com.oculus.websafety.blackhole.data;

import android.content.Context;
import android.util.Log;
import androidx.room.Room;
import androidx.room.RoomDatabase;
import androidx.sqlite.db.SupportSQLiteDatabase;
import com.oculus.websafety.blackhole.data.HashInfoDatabase;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

/* loaded from: classes.dex */
public abstract class HashInfoDatabase extends RoomDatabase {
    private static volatile HashInfoDatabase INSTANCE = null;
    private static final int NUMBER_OF_THREADS = 4;
    private static final String TAG = "HashInfoDatabase";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    static final ExecutorService databaseWriteExecutor = Executors.newFixedThreadPool(4);
    private static RoomDatabase.Callback sRoomDatabaseCallback = new AnonymousClass1();

    public abstract BlackholeUriHashEntryDao blackholeUriHashEntryDao();

    public static HashInfoDatabase getDatabase(Context context) {
        if (INSTANCE == null) {
            synchronized (HashInfoDatabase.class) {
                if (INSTANCE == null) {
                    RoomDatabase.Builder databaseBuilder = Room.databaseBuilder(context.getApplicationContext(), HashInfoDatabase.class, "hash_info_database");
                    databaseBuilder.addCallback(sRoomDatabaseCallback);
                    INSTANCE = (HashInfoDatabase) databaseBuilder.build();
                }
            }
        }
        return INSTANCE;
    }

    /* renamed from: com.oculus.websafety.blackhole.data.HashInfoDatabase$1, reason: invalid class name */
    class AnonymousClass1 extends RoomDatabase.Callback {
        AnonymousClass1() {
        }

        @Override // androidx.room.RoomDatabase.Callback
        public void onCreate(SupportSQLiteDatabase supportSQLiteDatabase) {
            super.onCreate(supportSQLiteDatabase);
            HashInfoDatabase.databaseWriteExecutor.execute(new Runnable() { // from class: com.oculus.websafety.blackhole.data.-$$Lambda$HashInfoDatabase$1$vRH2EjO_gdEcd6SM8LJGvVZHIqw
                @Override // java.lang.Runnable
                public final void run() {
                    HashInfoDatabase.AnonymousClass1.lambda$onCreate$0();
                }
            });
        }

        static /* synthetic */ void lambda$onCreate$0() {
            if (HashInfoDatabase.DEBUG) {
                Log.d(HashInfoDatabase.TAG, "Started executing DB onCreate");
            }
            HashInfoDatabase.INSTANCE.blackholeUriHashEntryDao();
            if (HashInfoDatabase.DEBUG) {
                Log.d(HashInfoDatabase.TAG, "Finished executing DB onCreate");
            }
        }
    }
}
