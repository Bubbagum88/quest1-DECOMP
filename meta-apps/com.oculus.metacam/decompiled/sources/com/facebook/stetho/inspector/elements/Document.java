package com.facebook.stetho.inspector.elements;

import com.facebook.stetho.common.ArrayListAccumulator;
import com.facebook.stetho.inspector.elements.ShadowDocument;
import com.facebook.stetho.inspector.elements.android.AndroidDocumentProviderFactory;
import com.facebook.stetho.inspector.helper.ObjectIdMapper;
import com.facebook.stetho.inspector.helper.ThreadBoundProxy;
import com.facebook.stetho.inspector.protocol.module.CSS;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.List;
import java.util.Queue;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

/* loaded from: classes.dex */
public final class Document extends ThreadBoundProxy {
    public ArrayListAccumulator<Object> mCachedChildrenAccumulator;
    public final Queue<Object> mCachedUpdateQueue;
    public DocumentProvider mDocumentProvider;
    public final AndroidDocumentProviderFactory mFactory;
    public final ObjectIdMapper mObjectIdMapper;

    @GuardedBy("this")
    public int mReferenceCounter;
    public ShadowDocument mShadowDocument;
    public UpdateListenerCollection mUpdateListeners;

    /* renamed from: com.facebook.stetho.inspector.elements.Document$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        public final /* synthetic */ Document this$0;

        @Override // java.lang.Runnable
        public abstract void run();
    }

    public final class DocumentObjectIdMapper extends ObjectIdMapper {
        public DocumentObjectIdMapper() {
        }

        @Override // com.facebook.stetho.inspector.helper.ObjectIdMapper
        public void onMapped(Object obj, int i) {
            Document.this.verifyThreadAccess();
            throw new NullPointerException("getNodeDescriptor");
        }
    }

    public final class ProviderListener {
        public ProviderListener() {
        }
    }

    public class UpdateListenerCollection {
        public final List<Object> mListeners = new ArrayList();

        public UpdateListenerCollection() {
        }
    }

    public Document(AndroidDocumentProviderFactory androidDocumentProviderFactory) {
        super(androidDocumentProviderFactory);
        this.mFactory = androidDocumentProviderFactory;
        this.mObjectIdMapper = new DocumentObjectIdMapper();
        this.mReferenceCounter = 0;
        this.mUpdateListeners = new UpdateListenerCollection();
        this.mCachedUpdateQueue = new ArrayDeque();
    }

    private ArrayListAccumulator<Object> acquireChildrenAccumulator() {
        ArrayListAccumulator<Object> arrayListAccumulator = this.mCachedChildrenAccumulator;
        if (arrayListAccumulator == null) {
            arrayListAccumulator = new ArrayListAccumulator<>();
        }
        this.mCachedChildrenAccumulator = null;
        return arrayListAccumulator;
    }

    public static ShadowDocument.Update createShadowDocumentUpdate(Document document) {
        document.verifyThreadAccess();
        throw new NullPointerException("getRootElement");
    }

    public void getElementComputedStyles(Object obj, CSS.AnonymousClass1.C00031 c00031) {
        getNodeDescriptor(obj);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    @Nullable
    public Object getElementForNodeId(int i) {
        return this.mObjectIdMapper.getObjectForId(i);
    }

    @Nullable
    public NodeDescriptor getNodeDescriptor(Object obj) {
        verifyThreadAccess();
        throw new NullPointerException("getNodeDescriptor");
    }

    private void releaseChildrenAccumulator(ArrayListAccumulator<Object> arrayListAccumulator) {
        arrayListAccumulator.clear();
        if (this.mCachedChildrenAccumulator == null) {
            this.mCachedChildrenAccumulator = arrayListAccumulator;
        }
    }
}
