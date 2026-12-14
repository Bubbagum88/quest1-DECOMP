package com.facebook.react.bridge;

import X.AnonymousClass000;
import X.C06620fp;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class Inspector {
    public final HybridData mHybridData;

    public class Page {
        public final int mId;
        public final String mTitle;
        public final String mVM;

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("Page{mId=");
            A0h.append(this.mId);
            A0h.append(", mTitle='");
            A0h.append(this.mTitle);
            A0h.append('\'');
            return AnonymousClass000.A0S(A0h);
        }

        public Page(int i, String str, String str2) {
            this.mId = i;
            this.mTitle = str;
            this.mVM = str2;
        }
    }

    public interface RemoteConnection {
        void onDisconnect();

        void onMessage(String str);
    }

    private native LocalConnection connectNative(int i, RemoteConnection remoteConnection);

    private native Page[] getPagesNative();

    public static native Inspector instance();

    public class LocalConnection {
        public final HybridData mHybridData;

        public native void disconnect();

        public native void sendMessage(String str);

        public LocalConnection(HybridData hybridData) {
            this.mHybridData = hybridData;
        }
    }

    public Inspector(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    static {
        C06620fp.A00();
    }
}
