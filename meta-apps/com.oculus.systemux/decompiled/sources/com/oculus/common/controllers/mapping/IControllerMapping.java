package com.oculus.common.controllers.mapping;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.ControllerKey;
import java.util.Collections;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface IControllerMapping {

    public enum OperationResult {
        SUCCESS,
        INVALID_MAPPING,
        UNKNOWN_ERROR
    }

    MappingResult applyMapping(Map<ControllerKey, ControllerKey> map);

    MappingResult resetMapping();

    public static class MappingResult {

        @Nullable
        public List<String> mErrors;
        public OperationResult mOperationResult;

        public MappingResult(OperationResult operationResult, @Nullable List<String> list) {
            this.mOperationResult = operationResult;
            this.mErrors = list;
        }

        public MappingResult() {
            this.mOperationResult = OperationResult.INVALID_MAPPING;
            this.mErrors = Collections.singletonList("At least one trigger must be mapped");
        }
    }
}
