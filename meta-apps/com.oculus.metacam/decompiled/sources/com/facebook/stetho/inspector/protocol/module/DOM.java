package com.facebook.stetho.inspector.protocol.module;

import com.facebook.stetho.common.Util;
import com.facebook.stetho.inspector.elements.Document;
import com.facebook.stetho.inspector.helper.ChromePeerManager;
import com.facebook.stetho.inspector.helper.PeersRegisteredListener;
import com.facebook.stetho.inspector.protocol.ChromeDevtoolsDomain;
import com.facebook.stetho.json.ObjectMapper;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class DOM implements ChromeDevtoolsDomain {
    public final Document mDocument;
    public final DocumentUpdateListener mListener;
    public final ObjectMapper mObjectMapper = new ObjectMapper();
    public final ChromePeerManager mPeerManager;
    public final AtomicInteger mResultCounter;
    public final Map<String, List<Integer>> mSearchResults;

    public final class DocumentUpdateListener {
        public DocumentUpdateListener() {
        }
    }

    public final class PeerManagerListener extends PeersRegisteredListener {
        public PeerManagerListener() {
        }
    }

    public DOM(Document document) {
        Util.throwIfNull(document);
        this.mDocument = document;
        this.mSearchResults = Collections.synchronizedMap(new HashMap());
        this.mResultCounter = new AtomicInteger(0);
        ChromePeerManager chromePeerManager = new ChromePeerManager();
        this.mPeerManager = chromePeerManager;
        chromePeerManager.setListener(new PeerManagerListener());
        this.mListener = new DocumentUpdateListener();
    }
}
