package com.facebook.errorreporting.lacrima.common.mappedmap;

import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0Ki;
import android.os.Handler;
import android.os.HandlerThread;
import android.text.TextUtils;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.Iterator;
import java.util.Map;
import java.util.Properties;
import kotlin.jvm.internal.ShortCompanionObject;

/* loaded from: classes.dex */
public class StringEncoder {
    public static final String STRING_MAP_FILE_NAME = "strdict.txt";
    public static final String TAG = "StringEncoder";
    public Map mDecodeMap;
    public final boolean mDecodeMode;
    public boolean mLoadedProperties;
    public final File mMapDir;
    public final Handler mSavingThreadHandler;
    public final Properties mStringMap = new Properties();
    public short mLastValue = 0;

    private synchronized short registerNewName(String str) {
        short s;
        short s2 = this.mLastValue;
        if (s2 == 32766) {
            s = ShortCompanionObject.MAX_VALUE;
        } else {
            short s3 = (short) (s2 + 1);
            this.mLastValue = s3;
            this.mStringMap.setProperty(str, Short.toString(s3));
            saveMap();
            s = this.mLastValue;
        }
        return s;
    }

    public synchronized String decode(short s) {
        FileInputStream A0K;
        if (this.mDecodeMode) {
            if (!this.mLoadedProperties) {
                try {
                    A0K = AnonymousClass003.A0K(AnonymousClass001.A0g(this.mMapDir, STRING_MAP_FILE_NAME));
                } catch (IOException unused) {
                }
                try {
                    this.mStringMap.load(A0K);
                    A0K.close();
                    this.mDecodeMap = AnonymousClass001.A11();
                    Iterator<String> it = this.mStringMap.stringPropertyNames().iterator();
                    while (it.hasNext()) {
                        String A0y = AnonymousClass001.A0y(it);
                        String property = this.mStringMap.getProperty(A0y);
                        if (property != null) {
                            this.mDecodeMap.put(Short.valueOf(Short.parseShort(property)), A0y);
                        }
                    }
                    this.mLoadedProperties = true;
                } catch (Throwable th) {
                    try {
                        A0K.close();
                    } catch (Throwable unused2) {
                    }
                    throw th;
                }
            }
            Map map = this.mDecodeMap;
            if (map != null) {
                return (String) map.get(Short.valueOf(s));
            }
        }
        return null;
    }

    public synchronized short encode(String str) {
        String property;
        property = this.mStringMap.getProperty(str);
        return TextUtils.isEmpty(property) ? registerNewName(str) : Short.parseShort(property);
    }

    public synchronized void encodeBatch(short[] sArr, String... strArr) {
        boolean z = false;
        for (int i = 0; i < sArr.length; i++) {
            String str = strArr[i];
            sArr[i] = 0;
            if (str != null) {
                String property = this.mStringMap.getProperty(str);
                if (property == null) {
                    short s = (short) (this.mLastValue + 1);
                    this.mLastValue = s;
                    sArr[i] = s;
                    this.mStringMap.setProperty(str, Short.toString(sArr[i]));
                    z = true;
                } else {
                    sArr[i] = Short.parseShort(property);
                }
            }
        }
        if (z) {
            saveMap();
        }
    }

    public synchronized void preload(String... strArr) {
        for (String str : strArr) {
            if (this.mStringMap.getProperty(str) == null) {
                short s = (short) (this.mLastValue + 1);
                this.mLastValue = s;
                this.mStringMap.setProperty(str, Short.toString(s));
            }
        }
        saveMapSync();
    }

    private void saveMap() {
        Handler handler = this.mSavingThreadHandler;
        if (handler != null) {
            handler.post(new Runnable() { // from class: com.facebook.errorreporting.lacrima.common.mappedmap.StringEncoder.1
                @Override // java.lang.Runnable
                public void run() {
                    StringEncoder.this.saveMapSync();
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void saveMapSync() {
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(AnonymousClass001.A0g(this.mMapDir, STRING_MAP_FILE_NAME));
            try {
                synchronized (this) {
                    this.mStringMap.store(fileOutputStream, (String) null);
                }
                fileOutputStream.close();
            } catch (Throwable th) {
                try {
                    fileOutputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            C0Ki.A04(TAG, "Error saving string map", e);
        } catch (AssertionError e2) {
            C0Ki.A04(TAG, "Error storing properties", e2);
        }
    }

    public StringEncoder(File file, boolean z) {
        this.mMapDir = file;
        if (z) {
            this.mSavingThreadHandler = null;
            this.mDecodeMode = true;
        } else {
            this.mDecodeMode = false;
            HandlerThread handlerThread = new HandlerThread(TAG);
            handlerThread.start();
            this.mSavingThreadHandler = new Handler(handlerThread.getLooper());
        }
    }
}
