package com.facebook.http.historical;

import android.annotation.SuppressLint;
import android.os.SystemClock;
import android.util.Log;
import android.util.LruCache;
import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.File;
import java.io.FileReader;
import java.io.FileWriter;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.regex.PatternSyntaxException;

@SuppressLint({"BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e"})
/* loaded from: classes.dex */
public class NetworkInfoMap {
    public static final NetworkInfoMap INSTANCE = new NetworkInfoMap();
    static final String TAG = "com.facebook.http.historical.NetworkInfoMap";
    private FileHandler mCacheFile;
    private final Clock mClock;
    private String mCurrentNetwork;
    private Record mCurrentRecord;
    private long mLastStorageTime;
    private final LruCache<String, Record> mNetworkInfoMap;
    public boolean mShouldLogAsWarning;
    private boolean mShouldStoreOnUpdate;
    public boolean mSingleRecord;

    public static class Record {
        public final long mBitrate;
        public final long mBitrateWithoutTTFB;
        public final long mLastUpdateTimeMs;
        final String mNetworkId;
        public final long mTimeToFirstByteMs;

        public Record(String str) {
            this(str, -1L, -1L, -1L, -1L);
        }

        public Record(String str, long j, long j2, long j3, long j4) {
            this.mNetworkId = str;
            this.mBitrate = j;
            this.mTimeToFirstByteMs = j2;
            this.mLastUpdateTimeMs = j3;
            this.mBitrateWithoutTTFB = j4;
        }

        public final String toString() {
            return "id=" + this.mNetworkId + ",bw=" + this.mBitrate + ",ttfb=" + this.mTimeToFirstByteMs + ",ts=" + this.mLastUpdateTimeMs + ",bwt=" + this.mBitrateWithoutTTFB;
        }

        public static Record parseFromString(String str) throws NumberFormatException {
            if (str == null || str.isEmpty()) {
                return null;
            }
            try {
                long j = -1;
                long j2 = -1;
                long j3 = -1;
                long j4 = -1;
                String strSubstring = null;
                for (String str2 : str.split(",")) {
                    if (str2.startsWith("id=")) {
                        strSubstring = str2.substring(3);
                    } else if (str2.startsWith("bw=")) {
                        j = Long.parseLong(str2.substring(3));
                    } else if (str2.startsWith("ttfb=")) {
                        j2 = Long.parseLong(str2.substring(5));
                    } else if (str2.startsWith("ts=")) {
                        j3 = Long.parseLong(str2.substring(3));
                    } else if (str2.startsWith("bwt=")) {
                        j4 = Long.parseLong(str2.substring(4));
                    }
                }
                if (strSubstring != null) {
                    return new Record(strSubstring, j, j2, j3, j4);
                }
                return null;
            } catch (IndexOutOfBoundsException e) {
                Log.d(NetworkInfoMap.TAG, "Record parseFromString failed.", e);
                return null;
            } catch (NumberFormatException e2) {
                Log.d(NetworkInfoMap.TAG, "Record parseFromString failed.", e2);
                return null;
            } catch (PatternSyntaxException e3) {
                Log.d(NetworkInfoMap.TAG, "Record parseFromString failed.", e3);
                return null;
            }
        }
    }

    static class FileHandler {
        private String mDirectory;
        private String mFilename;

        public FileHandler(String str, String str2) {
            this.mDirectory = str;
            this.mFilename = str2;
        }

        public final List<String> readData() throws Throwable {
            ArrayList arrayList;
            String str;
            File file;
            String line;
            BufferedReader bufferedReader = null;
            bufferedReader = null;
            bufferedReader = null;
            bufferedReader = null;
            BufferedReader bufferedReader2 = null;
            BufferedReader bufferedReader3 = null;
            BufferedReader bufferedReader4 = null;
            try {
                try {
                    file = new File(this.mDirectory, this.mFilename);
                } catch (Throwable th) {
                    th = th;
                }
            } catch (IOException e) {
                e = e;
                arrayList = null;
            } catch (NullPointerException e2) {
                e = e2;
                arrayList = null;
            } catch (SecurityException e3) {
                e = e3;
                arrayList = null;
            }
            if (!file.exists()) {
                return null;
            }
            arrayList = new ArrayList();
            try {
                BufferedReader bufferedReader5 = new BufferedReader(new FileReader(file));
                while (true) {
                    try {
                        line = bufferedReader5.readLine();
                        if (line == null) {
                            try {
                                break;
                            } catch (IOException e4) {
                                e = e4;
                                str = NetworkInfoMap.TAG;
                                Log.d(str, "FileHandler close reader failed", e);
                                return arrayList;
                            }
                        }
                        arrayList.add(line);
                    } catch (IOException e5) {
                        e = e5;
                        bufferedReader2 = bufferedReader5;
                        Log.d(NetworkInfoMap.TAG, "FileHandler readData failed", e);
                        bufferedReader = bufferedReader2;
                        if (bufferedReader2 != null) {
                            try {
                                bufferedReader2.close();
                                bufferedReader = bufferedReader2;
                            } catch (IOException e6) {
                                e = e6;
                                str = NetworkInfoMap.TAG;
                                Log.d(str, "FileHandler close reader failed", e);
                                return arrayList;
                            }
                        }
                        return arrayList;
                    } catch (NullPointerException e7) {
                        e = e7;
                        bufferedReader3 = bufferedReader5;
                        Log.d(NetworkInfoMap.TAG, "FileHandler readData failed", e);
                        bufferedReader = bufferedReader3;
                        if (bufferedReader3 != null) {
                            try {
                                bufferedReader3.close();
                                bufferedReader = bufferedReader3;
                            } catch (IOException e8) {
                                e = e8;
                                str = NetworkInfoMap.TAG;
                                Log.d(str, "FileHandler close reader failed", e);
                                return arrayList;
                            }
                        }
                        return arrayList;
                    } catch (SecurityException e9) {
                        e = e9;
                        bufferedReader4 = bufferedReader5;
                        Log.d(NetworkInfoMap.TAG, "FileHandler readData failed", e);
                        bufferedReader = bufferedReader4;
                        if (bufferedReader4 != null) {
                            try {
                                bufferedReader4.close();
                                bufferedReader = bufferedReader4;
                            } catch (IOException e10) {
                                e = e10;
                                str = NetworkInfoMap.TAG;
                                Log.d(str, "FileHandler close reader failed", e);
                                return arrayList;
                            }
                        }
                        return arrayList;
                    } catch (Throwable th2) {
                        th = th2;
                        bufferedReader = bufferedReader5;
                        if (bufferedReader != null) {
                            try {
                                bufferedReader.close();
                            } catch (IOException e11) {
                                Log.d(NetworkInfoMap.TAG, "FileHandler close reader failed", e11);
                            }
                        }
                        throw th;
                    }
                }
                bufferedReader5.close();
                bufferedReader = line;
            } catch (IOException e12) {
                e = e12;
            } catch (NullPointerException e13) {
                e = e13;
            } catch (SecurityException e14) {
                e = e14;
            }
            return arrayList;
        }

        public final void writeData(List<String> list) throws Throwable {
            String str;
            BufferedWriter bufferedWriter;
            BufferedWriter bufferedWriter2 = null;
            try {
                try {
                    File file = new File(this.mDirectory);
                    if (!file.exists()) {
                        file.mkdirs();
                    }
                    File file2 = new File(this.mDirectory, this.mFilename);
                    if (!file2.exists()) {
                        file2.createNewFile();
                    }
                    bufferedWriter = new BufferedWriter(new FileWriter(file2));
                } catch (Throwable th) {
                    th = th;
                }
            } catch (IOException e) {
                e = e;
            } catch (NullPointerException e2) {
                e = e2;
            } catch (SecurityException e3) {
                e = e3;
            }
            try {
                Iterator<String> it = list.iterator();
                while (it.hasNext()) {
                    bufferedWriter.write(it.next() + "\n");
                }
                bufferedWriter.flush();
                try {
                    bufferedWriter.close();
                } catch (IOException e4) {
                    e = e4;
                    str = NetworkInfoMap.TAG;
                    Log.d(str, "FileHandler close writer failed", e);
                }
            } catch (IOException e5) {
                e = e5;
                bufferedWriter2 = bufferedWriter;
                Log.d(NetworkInfoMap.TAG, "FileHandler writeData failed", e);
                if (bufferedWriter2 != null) {
                    try {
                        bufferedWriter2.close();
                    } catch (IOException e6) {
                        e = e6;
                        str = NetworkInfoMap.TAG;
                        Log.d(str, "FileHandler close writer failed", e);
                    }
                }
            } catch (NullPointerException e7) {
                e = e7;
                bufferedWriter2 = bufferedWriter;
                Log.d(NetworkInfoMap.TAG, "FileHandler writeData failed", e);
                if (bufferedWriter2 != null) {
                    try {
                        bufferedWriter2.close();
                    } catch (IOException e8) {
                        e = e8;
                        str = NetworkInfoMap.TAG;
                        Log.d(str, "FileHandler close writer failed", e);
                    }
                }
            } catch (SecurityException e9) {
                e = e9;
                bufferedWriter2 = bufferedWriter;
                Log.d(NetworkInfoMap.TAG, "FileHandler writeData failed", e);
                if (bufferedWriter2 != null) {
                    try {
                        bufferedWriter2.close();
                    } catch (IOException e10) {
                        e = e10;
                        str = NetworkInfoMap.TAG;
                        Log.d(str, "FileHandler close writer failed", e);
                    }
                }
            } catch (Throwable th2) {
                th = th2;
                bufferedWriter2 = bufferedWriter;
                if (bufferedWriter2 != null) {
                    try {
                        bufferedWriter2.close();
                    } catch (IOException e11) {
                        Log.d(NetworkInfoMap.TAG, "FileHandler close writer failed", e11);
                    }
                }
                throw th;
            }
        }
    }

    static class Clock {
        Clock() {
        }
    }

    NetworkInfoMap() {
        this(null, new Clock(), 20);
    }

    private NetworkInfoMap(FileHandler fileHandler, Clock clock, int i) throws Throwable {
        this.mCacheFile = null;
        this.mClock = clock;
        this.mNetworkInfoMap = new LruCache<>(20);
        this.mLastStorageTime = 0L;
        this.mShouldStoreOnUpdate = false;
        if (this.mCacheFile != null) {
            loadFromStorage();
        }
    }

    public final synchronized void initialize(String str, String str2) {
        if (this.mCacheFile != null) {
            return;
        }
        this.mCacheFile = new FileHandler(str + "/http/historical/", str2);
        if (this.mShouldLogAsWarning) {
            Log.w(TAG, String.format("Initializing NetworkInfoMap with dir: %s filename: %s", str, str2));
        }
        loadFromStorage();
    }

    public final synchronized boolean isInitialized() {
        return this.mCacheFile != null;
    }

    private void loadFromStorage() throws Throwable {
        this.mNetworkInfoMap.evictAll();
        this.mLastStorageTime = SystemClock.elapsedRealtime();
        List<String> data = this.mCacheFile.readData();
        if (data != null) {
            if (this.mShouldLogAsWarning) {
                Log.w(TAG, String.format("Loading %d rows from storage", Integer.valueOf(data.size())));
            }
            Iterator<String> it = data.iterator();
            while (it.hasNext()) {
                Record fromString = Record.parseFromString(it.next());
                if (fromString != null) {
                    if (this.mShouldLogAsWarning) {
                        Log.w(TAG, String.format("Found record for: %s", fromString.mNetworkId));
                    }
                    this.mNetworkInfoMap.put(fromString.mNetworkId, fromString);
                }
            }
        }
        if (this.mSingleRecord) {
            this.mCurrentNetwork = "default";
        }
        String str = this.mCurrentNetwork;
        if (str != null) {
            this.mCurrentRecord = this.mNetworkInfoMap.get(str);
            if (this.mCurrentRecord == null) {
                if (this.mSingleRecord) {
                    Record record = null;
                    Iterator<Map.Entry<String, Record>> it2 = this.mNetworkInfoMap.snapshot().entrySet().iterator();
                    while (it2.hasNext()) {
                        Record value = it2.next().getValue();
                        if (record == null || (value != null && value.mLastUpdateTimeMs > record.mLastUpdateTimeMs)) {
                            record = value;
                        }
                    }
                    if (record != null) {
                        this.mCurrentRecord = new Record("default", record.mBitrate, record.mTimeToFirstByteMs, record.mLastUpdateTimeMs, record.mBitrateWithoutTTFB);
                    } else {
                        this.mCurrentRecord = new Record("default");
                    }
                } else {
                    this.mCurrentRecord = new Record(this.mCurrentNetwork);
                }
                this.mNetworkInfoMap.put(this.mCurrentNetwork, this.mCurrentRecord);
            }
            this.mShouldStoreOnUpdate = this.mCurrentRecord.mLastUpdateTimeMs == -1 || SystemClock.elapsedRealtime() - this.mCurrentRecord.mLastUpdateTimeMs >= 120000;
        }
    }

    public final synchronized Record getCurrentNetworkRecord() {
        return this.mCurrentRecord;
    }

    public final synchronized Record onNetworkChanged(String str) {
        if (this.mSingleRecord) {
            return this.mCurrentRecord;
        }
        String strReplace = str != null ? str.replace("=", "-").replace("\n", "-").replace(",", "-") : null;
        if (strReplace != null && !strReplace.equals(this.mCurrentNetwork)) {
            if (this.mCurrentNetwork != null && this.mCacheFile != null) {
                this.mCacheFile.writeData(toStringArray());
                this.mLastStorageTime = SystemClock.elapsedRealtime();
            }
            this.mCurrentNetwork = strReplace;
            this.mCurrentRecord = this.mNetworkInfoMap.get(this.mCurrentNetwork);
            if (this.mCurrentRecord == null) {
                this.mCurrentRecord = new Record(this.mCurrentNetwork);
                this.mNetworkInfoMap.put(this.mCurrentNetwork, this.mCurrentRecord);
            }
            this.mShouldStoreOnUpdate = this.mCurrentRecord.mLastUpdateTimeMs == -1 || SystemClock.elapsedRealtime() - this.mCurrentRecord.mLastUpdateTimeMs >= 120000;
        }
        return this.mCurrentRecord;
    }

    public final synchronized void updateEstimate(long j, long j2, long j3) {
        if (this.mCurrentNetwork != null) {
            this.mCurrentRecord = new Record(this.mCurrentNetwork, -1L, j2, SystemClock.elapsedRealtime(), j3);
            this.mNetworkInfoMap.put(this.mCurrentNetwork, this.mCurrentRecord);
            if (this.mCacheFile != null && (this.mShouldStoreOnUpdate || SystemClock.elapsedRealtime() - this.mLastStorageTime >= 120000)) {
                this.mCacheFile.writeData(toStringArray());
                this.mLastStorageTime = SystemClock.elapsedRealtime();
                if (this.mShouldLogAsWarning) {
                    Log.w(TAG, String.format("Writing cached bwe to disk: %s for network: %s", this.mCurrentRecord, this.mCurrentNetwork));
                }
                this.mShouldStoreOnUpdate = false;
            }
        }
    }

    private synchronized List<String> toStringArray() {
        ArrayList arrayList;
        arrayList = new ArrayList();
        Iterator<Map.Entry<String, Record>> it = this.mNetworkInfoMap.snapshot().entrySet().iterator();
        while (it.hasNext()) {
            arrayList.add(it.next().getValue().toString());
        }
        return arrayList;
    }
}
