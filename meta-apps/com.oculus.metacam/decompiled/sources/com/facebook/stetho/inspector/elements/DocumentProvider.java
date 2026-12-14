package com.facebook.stetho.inspector.elements;

import com.facebook.stetho.common.ThreadBound;
import com.facebook.stetho.inspector.elements.Document;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface DocumentProvider extends ThreadBound {
    @Nullable
    NodeDescriptor getNodeDescriptor(@Nullable Object obj);

    @Nullable
    Object getRootElement();

    void setListener(Document.ProviderListener providerListener);
}
