package com.oculus.firsttimenux;

import com.oculus.modules.LibraryModuleImpl;

/* loaded from: classes.dex */
public class PanelService extends BasePanelService {
    public PanelService() {
        super("FIRST_TIME_NUX");
    }

    @Override // com.oculus.firsttimenux.BasePanelService, com.oculus.panellib.ReactVRPanelService
    public void createService() {
        super.createService();
        LibraryModuleImpl.registerLibraryChangeListener(getApplicationContext());
        LibraryModuleImpl.fetchInitialLibraryAsync(getApplicationContext());
    }
}
