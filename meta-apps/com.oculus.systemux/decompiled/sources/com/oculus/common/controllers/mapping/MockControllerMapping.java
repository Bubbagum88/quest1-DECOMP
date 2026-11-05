package com.oculus.common.controllers.mapping;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.ControllerKey;
import com.oculus.common.controllers.mapping.IControllerMapping;
import java.util.ArrayList;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MockControllerMapping implements IControllerMapping {
    private static final IControllerMapping.MappingResult DEFAULT_MAPPING = new IControllerMapping.MappingResult(IControllerMapping.OperationResult.SUCCESS, new ArrayList());
    private static final IControllerMapping.MappingResult EMPTY_MAPPING = new IControllerMapping.MappingResult();

    @Override // com.oculus.common.controllers.mapping.IControllerMapping
    public IControllerMapping.MappingResult applyMapping(Map<ControllerKey, ControllerKey> map) {
        return EMPTY_MAPPING;
    }

    @Override // com.oculus.common.controllers.mapping.IControllerMapping
    public IControllerMapping.MappingResult resetMapping() {
        return DEFAULT_MAPPING;
    }
}
