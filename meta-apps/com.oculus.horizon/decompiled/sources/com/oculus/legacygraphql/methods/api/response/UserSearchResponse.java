package com.oculus.legacygraphql.methods.api.response;

import com.oculus.horizon.api.common.PageInfo;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import java.util.List;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class UserSearchResponse implements ValidatableApiResponse {
    public SearchResults results;

    public static class SearchResults {
        public List<SearchResultUser> nodes;
        public PageInfo page_info;
        public String result_mode;
    }

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public final void validate() throws RuntimeException {
        String str;
        SearchResults searchResults = this.results;
        if (searchResults == null) {
            str = "Received an invalid UserSearchResponse. Response didn't have a results object";
        } else if (searchResults.nodes == null) {
            str = "Received an invalid UserSearchResponse. SearchResults had no nodes";
        } else if (searchResults.page_info == null) {
            str = "Received an invalid UserSearchResponse. SearchResults didn't have a page_info";
        } else if (searchResults.result_mode != null) {
            return;
        } else {
            str = "Received an invalid UserSearchResponse. SearchResults didn't have a result_mode";
        }
        throw AnonymousClass000.A0K(str);
    }
}
