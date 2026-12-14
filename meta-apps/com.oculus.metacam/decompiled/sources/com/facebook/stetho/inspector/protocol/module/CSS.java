package com.facebook.stetho.inspector.protocol.module;

import com.facebook.stetho.common.Util;
import com.facebook.stetho.inspector.elements.Document;
import com.facebook.stetho.inspector.helper.ChromePeerManager;
import com.facebook.stetho.inspector.helper.PeersRegisteredListener;
import com.facebook.stetho.inspector.protocol.ChromeDevtoolsDomain;
import com.facebook.stetho.json.ObjectMapper;
import com.facebook.stetho.json.annotation.JsonProperty;
import org.webrtc.voiceengine.WebRtcAudioManager;

/* loaded from: classes.dex */
public class CSS implements ChromeDevtoolsDomain {
    public final Document mDocument;
    public final ObjectMapper mObjectMapper;
    public final ChromePeerManager mPeerManager;

    public static class GetComputedStyleForNodeRequest {

        @JsonProperty(required = WebRtcAudioManager.blacklistDeviceForAAudioUsage)
        public int nodeId;
    }

    /* renamed from: com.facebook.stetho.inspector.protocol.module.CSS$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        public final /* synthetic */ CSS this$0;
        public final /* synthetic */ GetComputedStyleForNodeRequest val$request;

        @Override // java.lang.Runnable
        public abstract void run();

        /* renamed from: com.facebook.stetho.inspector.protocol.module.CSS$1$1, reason: invalid class name and collision with other inner class name */
        public class C00031 {
            public C00031() {
            }
        }
    }

    public final class PeerManagerListener extends PeersRegisteredListener {
        public PeerManagerListener() {
        }
    }

    public CSS(Document document) {
        Util.throwIfNull(document);
        this.mDocument = document;
        this.mObjectMapper = new ObjectMapper();
        ChromePeerManager chromePeerManager = new ChromePeerManager();
        this.mPeerManager = chromePeerManager;
        chromePeerManager.setListener(new PeerManagerListener());
    }
}
