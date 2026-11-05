package com.oculus.mediaupload.logging;

import com.oculus.logging.utils.EventManager;
import com.oculus.mediaupload.model.MediaUploaderIntentValidator;

/* loaded from: classes2.dex */
public class BatchUploadEndEvent extends UploadEvent {
    public int mNumItems;
    public MediaUploaderIntentValidator.Type mType;

    public BatchUploadEndEvent(EventManager eventManager, MediaUploaderIntentValidator.Type type, int i) {
        super(eventManager);
        this.mType = type;
        this.mNumItems = i;
    }
}
